/*
 * XREFs of SHCreateMemoryStream @ 0x1801BC280
 * Callers:
 *     ?_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z @ 0x1801BB744 (-_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1802F4EE0 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z @ 0x1803F60F8 (-Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z.c)
 *     ?Invoke@CScreenshotStreamedFileDataRequestedHandler@@UEAAJPEAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x180433020 (-Invoke@CScreenshotStreamedFileDataRequestedHandler@@UEAAJPEAUIOutputStream@Streams@Storage@Wind.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHCreateMemoryStream(const BYTE *a1, UINT a2, IStream **a3)
{
  IStream *v4; // rax

  v4 = SHCreateMemStream(a1, a2);
  *a3 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
