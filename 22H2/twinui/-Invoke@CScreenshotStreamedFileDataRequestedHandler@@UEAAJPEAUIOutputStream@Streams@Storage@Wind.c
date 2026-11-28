/*
 * XREFs of ?Invoke@CScreenshotStreamedFileDataRequestedHandler@@UEAAJPEAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x180433020
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     SHCreateMemoryStream @ 0x1801BC280 (SHCreateMemoryStream.c)
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x1803F9918 (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 *     ?CopyStreamToOutputStream@@YAJPEAUIStream@@PEAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x18043179C (-CopyStreamToOutputStream@@YAJPEAUIStream@@PEAUIOutputStream@Streams@Storage@Windows@@@Z.c)
 */

__int64 __fastcall CScreenshotStreamedFileDataRequestedHandler::Invoke(
        CScreenshotStreamedFileDataRequestedHandler *this,
        struct Windows::Storage::Streams::IOutputStream *a2)
{
  int v4; // eax
  struct IWICImagingFactory *v5; // rcx
  const struct _GUID *v6; // r8
  struct IStream *v7; // rbx
  int v8; // edi
  struct IStream *v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = 0LL;
  v4 = SHCreateMemoryStream(0LL, 0, &v10);
  v7 = v10;
  v8 = v4;
  if ( v4 >= 0 )
  {
    v8 = SaveImageWithWIC(v5, *(HBITMAP *)(*((_QWORD *)this + 6) + 8LL), v6, v10);
    if ( v8 >= 0 )
      v8 = CopyStreamToOutputStream(v7, a2);
  }
  if ( v7 )
    ((void (__fastcall *)(struct IStream *))v7->Release)(v7);
  return (unsigned int)v8;
}
