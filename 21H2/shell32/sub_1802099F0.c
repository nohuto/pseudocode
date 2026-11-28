/*
 * XREFs of sub_1802099F0 @ 0x1802099F0
 * Callers:
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 */

__int64 __fastcall sub_1802099F0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  HWND v6; // rcx

  v6 = *(HWND *)(a1 + 480);
  if ( v6 && IsWindowVisible(v6) )
    return sub_18021B360(a1 - 152, a2, a3, a4);
  else
    return 2147500037LL;
}
