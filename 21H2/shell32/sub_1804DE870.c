/*
 * XREFs of sub_1804DE870 @ 0x1804DE870
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_1804DE870(HWND a1)
{
  struct tagCONVINFO pConvInfo; // [rsp+20h] [rbp-A8h] BYREF

  if ( hConv )
  {
    pConvInfo.hwndPartner = 0LL;
    pConvInfo.cb = 144;
    DdeQueryConvInfo(hConv, 0xFFFFFFFF, &pConvInfo);
    if ( pConvInfo.hwndPartner )
      PostMessageW(pConvInfo.hwndPartner, 0x3E4u, (WPARAM)hConv, 0LL);
  }
}
