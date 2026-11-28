/*
 * XREFs of sub_18028A320 @ 0x18028A320
 * Callers:
 *     sub_1801F0A98 @ 0x1801F0A98 (sub_1801F0A98.c)
 *     sub_1801F9184 @ 0x1801F9184 (sub_1801F9184.c)
 *     sub_1801FA670 @ 0x1801FA670 (sub_1801FA670.c)
 *     SHELL32_205 @ 0x1801FE690 (SHELL32_205.c)
 *     sub_180410C20 @ 0x180410C20 (sub_180410C20.c)
 *     sub_18044B590 @ 0x18044B590 (sub_18044B590.c)
 *     sub_18046FD60 @ 0x18046FD60 (sub_18046FD60.c)
 *     sub_180478064 @ 0x180478064 (sub_180478064.c)
 *     sub_180478238 @ 0x180478238 (sub_180478238.c)
 * Callees:
 *     SHGetStockIconInfo @ 0x1800EFB20 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

HRESULT __fastcall sub_18028A320(SHSTOCKICONID siid, UINT uFlags, HICON *a3)
{
  HRESULT result; // eax
  SHSTOCKICONINFO psii; // [rsp+20h] [rbp-248h] BYREF

  *a3 = 0LL;
  memset(&psii.cbSize + 1, 0, 0x21CuLL);
  psii.cbSize = 544;
  result = SHGetStockIconInfo(siid, uFlags, &psii);
  if ( result >= 0 )
    *a3 = psii.hIcon;
  return result;
}
