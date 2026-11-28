/*
 * XREFs of sub_18052CFD8 @ 0x18052CFD8
 * Callers:
 *     sub_18052E228 @ 0x18052E228 (sub_18052E228.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18052D190 @ 0x18052D190 (sub_18052D190.c)
 *     sub_180544120 @ 0x180544120 (sub_180544120.c)
 */

__int64 __fastcall sub_18052CFD8(__int64 a1, __int64 a2, _WORD *a3, unsigned int a4)
{
  __int64 v5; // r14
  int v8; // ebx
  char v10[528]; // [rsp+30h] [rbp-468h] BYREF
  WCHAR Dst[264]; // [rsp+240h] [rbp-258h] BYREF

  v5 = a4;
  v8 = sub_180544120(Dst);
  if ( v8 >= 0 )
    v8 = sub_180093F10(v10, 260LL, (const char *)L"%s\\%s\\%s", Dst, L"Microsoft\\User Account Pictures", L"guest.bmp");
  if ( v8 >= 0 )
  {
    v8 = sub_18052D190(v10, a1, a2);
    if ( v8 >= 0 && a3 && (int)sub_180092E30(a3, v5, (__int64)v10) < 0 )
      *a3 = 0;
  }
  return (unsigned int)v8;
}
