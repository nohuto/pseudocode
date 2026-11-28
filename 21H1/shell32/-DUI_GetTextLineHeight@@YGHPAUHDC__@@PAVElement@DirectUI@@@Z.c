/*
 * XREFs of ?DUI_GetTextLineHeight@@YGHPAUHDC__@@PAVElement@DirectUI@@@Z @ 0x69CF1F5D
 * Callers:
 *     ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEJPAVElement@DirectUI@@H@Z @ 0x69D06F84 (-SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEJPAVElement@DirectUI@@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0CAutoFont@@QAE@PAVElement@DirectUI@@PAUHDC__@@@Z @ 0x69CF1B81 (--0CAutoFont@@QAE@PAVElement@DirectUI@@PAUHDC__@@@Z.c)
 *     ?Release@CAutoFont@@QAEXXZ @ 0x69CF2210 (-Release@CAutoFont@@QAEXXZ.c)
 */

LONG __fastcall DUI_GetTextLineHeight(HDC a1, struct DirectUI::Element *a2)
{
  LONG tmHeight; // esi
  _DWORD v5[4]; // [esp+8h] [ebp-50h] BYREF
  tagTEXTMETRICW tm; // [esp+18h] [ebp-40h] BYREF

  tmHeight = 0;
  CAutoFont::CAutoFont((CAutoFont *)v5, a2, a1);
  if ( v5[0] && GetTextMetricsW(a1, &tm) )
    tmHeight = tm.tmHeight;
  CAutoFont::Release((CAutoFont *)v5);
  return tmHeight;
}
