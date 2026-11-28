/*
 * XREFs of sub_1804DEA38 @ 0x1804DEA38
 * Callers:
 *     sub_1804DBD70 @ 0x1804DBD70 (sub_1804DBD70.c)
 *     sub_1804DC1D0 @ 0x1804DC1D0 (sub_1804DC1D0.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

void __fastcall sub_1804DEA38(__int64 a1)
{
  _WORD *v1; // rbx
  int v2; // edi

  v1 = (_WORD *)(a1 + 48);
  if ( !*(_WORD *)(a1 + 48) )
  {
    v2 = -2147467259;
    AcquireSRWLockShared(&stru_180707410);
    if ( pszPath )
      v2 = sub_180092E30(v1, 260LL, (__int64)pszPath);
    ReleaseSRWLockShared(&stru_180707410);
    if ( v2 < 0 )
      SHGetFolderPathEx_0(&unk_180636E78, 0x8000LL, 0LL, v1, 260);
  }
}
