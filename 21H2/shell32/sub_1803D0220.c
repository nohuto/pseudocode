/*
 * XREFs of sub_1803D0220 @ 0x1803D0220
 * Callers:
 *     <none>
 * Callees:
 *     sub_180074FB0 @ 0x180074FB0 (sub_180074FB0.c)
 *     sub_1800E3064 @ 0x1800E3064 (sub_1800E3064.c)
 *     sub_1800E3888 @ 0x1800E3888 (sub_1800E3888.c)
 */

__int64 __fastcall sub_1803D0220(__int64 a1, int a2)
{
  __int64 v2; // rbx
  HWND v5; // rcx
  HWND v6; // rcx

  v2 = a1 - 56;
  sub_1800E3064(a1 - 56);
  v5 = *(HWND *)(a1 + 1224);
  if ( v5 && IsWindowVisible(v5) && !a2 )
  {
    sub_1800E3888(v2);
  }
  else
  {
    v6 = *(HWND *)(a1 + 1224);
    if ( v6 && !IsWindowVisible(v6) && a2 )
      sub_180074FB0(v2);
  }
  return 0LL;
}
