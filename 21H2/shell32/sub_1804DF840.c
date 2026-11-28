/*
 * XREFs of sub_1804DF840 @ 0x1804DF840
 * Callers:
 *     sub_1804DBFA0 @ 0x1804DBFA0 (sub_1804DBFA0.c)
 *     sub_1804DC0C0 @ 0x1804DC0C0 (sub_1804DC0C0.c)
 *     sub_1804DCA40 @ 0x1804DCA40 (sub_1804DCA40.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

void __fastcall sub_1804DF840(const WCHAR *a1)
{
  __int64 v2; // rbx
  SIZE_T v3; // rdx
  _WORD *v4; // rax

  v2 = (unsigned int)(lstrlenW(a1) + 1);
  AcquireSRWLockExclusive(&stru_180707410);
  v3 = 2 * v2;
  if ( pszPath )
    v4 = LocalReAlloc(pszPath, v3, 0x42u);
  else
    v4 = LocalAlloc(0x40u, v3);
  if ( v4 )
  {
    pszPath = v4;
    sub_180092E30(v4, v2, (__int64)a1);
  }
  ReleaseSRWLockExclusive(&stru_180707410);
}
