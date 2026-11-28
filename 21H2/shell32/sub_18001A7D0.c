/*
 * XREFs of sub_18001A7D0 @ 0x18001A7D0
 * Callers:
 *     sub_180154020 @ 0x180154020 (sub_180154020.c)
 *     sub_18033C8D0 @ 0x18033C8D0 (sub_18033C8D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001A7D0(__int64 a1, int a2)
{
  HWND v3; // rcx

  if ( a2 != *(_DWORD *)(a1 + 128) )
  {
    *(_DWORD *)(a1 + 128) = a2;
    v3 = *(HWND *)(a1 + 48);
    if ( v3 )
      InvalidateRect(v3, 0LL, 1);
  }
  return 0LL;
}
