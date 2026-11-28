/*
 * XREFs of sub_180211DC0 @ 0x180211DC0
 * Callers:
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     sub_1800768E0 @ 0x1800768E0 (sub_1800768E0.c)
 *     sub_180076A18 @ 0x180076A18 (sub_180076A18.c)
 *     sub_1800BE110 @ 0x1800BE110 (sub_1800BE110.c)
 *     sub_1800D0110 @ 0x1800D0110 (sub_1800D0110.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180220730 @ 0x180220730 (sub_180220730.c)
 *     sub_1802242C4 @ 0x1802242C4 (sub_1802242C4.c)
 */

__int64 __fastcall sub_180211DC0(__int64 a1, __int16 a2)
{
  IUnknown *v2; // rbp
  int v5; // ecx
  int v6; // edx
  int v7; // r8d
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF

  v2 = (IUnknown *)(a1 - 328);
  if ( (unsigned int)sub_180220730(a1 - 328) )
  {
    memset(&pvarg, 0, sizeof(pvarg));
    pvarg.vt = 11;
    if ( a2 <= 0 )
      pvarg.iVal = 0;
    else
      pvarg.iVal = -1;
    sub_1800BE110((__int64)v2, 213, (__int64)&pvarg);
    VariantClear(&pvarg);
  }
  else
  {
    v5 = sub_180076A18(*(_QWORD *)(a1 + 976));
    if ( a2 <= 0 )
    {
      v6 = 9;
      v7 = 10;
    }
    else
    {
      v6 = 10;
      v7 = 9;
    }
    MulDiv(v5, v6, v7);
    sub_1800D0110(a1 - 8, 7);
    sub_1800768E0(*(_QWORD *)(a1 + 976));
    sub_1802242C4(v2);
  }
  return 0LL;
}
