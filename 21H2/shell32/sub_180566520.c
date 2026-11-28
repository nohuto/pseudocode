/*
 * XREFs of sub_180566520 @ 0x180566520
 * Callers:
 *     sub_180558610 @ 0x180558610 (sub_180558610.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180566520(__int64 a1, _DWORD *a2)
{
  bool v2; // zf

  *(_DWORD *)(a1 + 100) = a2[2] - *a2;
  v2 = *(_DWORD *)(a1 + 92) == 0;
  *(_DWORD *)(a1 + 104) = a2[3] - a2[1];
  if ( v2 )
  {
    *(_DWORD *)(a1 + 92) = 1;
    PostMessageW(*(HWND *)(a1 + 32), 0x400u, 0LL, 0LL);
  }
  return 0LL;
}
