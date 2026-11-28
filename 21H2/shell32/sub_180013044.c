/*
 * XREFs of sub_180013044 @ 0x180013044
 * Callers:
 *     sub_180012FF4 @ 0x180012FF4 (sub_180012FF4.c)
 * Callees:
 *     sub_180013100 @ 0x180013100 (sub_180013100.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180013044(__int64 a1)
{
  double v3; // xmm0_8
  LOGFONTW pvParam; // [rsp+20h] [rbp-78h] BYREF

  if ( !*(_QWORD *)(a1 + 216) )
  {
    memset(&pvParam, 0, sizeof(pvParam));
    if ( SystemParametersInfoW(0x1Fu, 0x5Cu, &pvParam, 0) )
    {
      v3 = sub_180013100(*(_QWORD *)(a1 + 104));
      pvParam.lfHeight = (int)((double)pvParam.lfHeight * v3);
      *(_QWORD *)(a1 + 216) = CreateFontIndirectW(&pvParam);
    }
  }
  return *(_QWORD *)(a1 + 216);
}
