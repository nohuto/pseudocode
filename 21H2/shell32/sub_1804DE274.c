/*
 * XREFs of sub_1804DE274 @ 0x1804DE274
 * Callers:
 *     sub_1804DE2F8 @ 0x1804DE2F8 (sub_1804DE2F8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18028B0F4 @ 0x18028B0F4 (sub_18028B0F4.c)
 *     sub_180506B50 @ 0x180506B50 (sub_180506B50.c)
 */

_BOOL8 __fastcall sub_1804DE274(HCONV a1)
{
  HWND hwndPartner; // rbx
  struct tagCONVINFO pConvInfo; // [rsp+20h] [rbp-A8h] BYREF

  pConvInfo.hwndPartner = 0LL;
  pConvInfo.cb = 144;
  DdeQueryConvInfo(a1, 0xFFFFFFFF, &pConvInfo);
  hwndPartner = pConvInfo.hwndPartner;
  return pConvInfo.hwndPartner && !(unsigned int)sub_180506B50(pConvInfo.hwndPartner) && sub_18028B0F4(hwndPartner);
}
