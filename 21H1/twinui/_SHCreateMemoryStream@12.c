/*
 * XREFs of _SHCreateMemoryStream@12 @ 0x10209969
 * Callers:
 *     ?_LoadResponseIntoStream@CConnectedSearchTransport@@AAEJPAXPAPAUIStream@@@Z @ 0x102090AA (-_LoadResponseIntoStream@CConnectedSearchTransport@@AAEJPAXPAPAUIStream@@@Z.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@U3@W4EncodingOptions@@PAPAUIStream@@@Z @ 0x1030469B (-GetStreamOfWICBitmapSourceWithOptions@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@.c)
 *     ?Mtc_GetAppLogoImageStream@@YGJPBG0KPAPAUIStream@@@Z @ 0x103CB9DB (-Mtc_GetAppLogoImageStream@@YGJPBG0KPAPAUIStream@@@Z.c)
 *     ?Invoke@CScreenshotStreamedFileDataRequestedHandler@@UAGJPAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x103FAEF0 (-Invoke@CScreenshotStreamedFileDataRequestedHandler@@UAGJPAUIOutputStream@Streams@Storage@Window.c)
 * Callees:
 *     <none>
 */

int __fastcall SHCreateMemoryStream(BYTE *pInit, UINT cbInit, IStream **a3)
{
  IStream *v3; // eax

  v3 = SHCreateMemStream(pInit, cbInit);
  *a3 = v3;
  return v3 != 0 ? 0 : -2147024882;
}
