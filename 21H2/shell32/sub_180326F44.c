/*
 * XREFs of sub_180326F44 @ 0x180326F44
 * Callers:
 *     sub_1803283AC @ 0x1803283AC (sub_1803283AC.c)
 *     sub_180332864 @ 0x180332864 (sub_180332864.c)
 * Callees:
 *     sub_180013100 @ 0x180013100 (sub_180013100.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_180326F44(__int64 a1, HFONT *a2)
{
  int result; // eax
  __int64 v5; // rcx
  double v6; // xmm0_8
  HFONT v7; // rax
  int pvParam[102]; // [rsp+20h] [rbp-218h] BYREF
  LOGFONTW lf; // [rsp+1B8h] [rbp-80h] BYREF

  *a2 = 0LL;
  pvParam[0] = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) || (result = sub_1800B4744(), result >= 0) )
  {
    v5 = *(_QWORD *)(a1 + 24);
    lf.lfQuality = 2;
    v6 = sub_180013100(v5);
    lf.lfHeight = (int)(v6 * (double)lf.lfHeight);
    v7 = CreateFontIndirectW(&lf);
    *a2 = v7;
    if ( v7 )
      return 0;
    else
      return sub_1800B4744();
  }
  return result;
}
