class Solution:
    def numIslands(self, grid: List[List[str]]) -> int:
        m = len(grid)
        n = len(grid[0])
        count = 0
        vis = [[False]*n for _ in range(m)]
        def bfs(i,j):
            q = deque()
            q.append((i,j))
            vis[i][j] = True
            while q:
                r,c = q.popleft()
                for dr,dc in [(0,1),(1,0),(-1,0),(0,-1)]:
                    nr = r+dr
                    nc = c+dc
                    if 0<=nr<m and 0<=nc<n and grid[nr][nc]=='1' and not vis[nr][nc]:
                        q.append((nr,nc))
                        vis[nr][nc] = True

        for i in range(m):
            for j in range(n):
                if grid[i][j]=='1' and not vis[i][j]:
                    bfs(i,j)
                    count+=1
        return count
        