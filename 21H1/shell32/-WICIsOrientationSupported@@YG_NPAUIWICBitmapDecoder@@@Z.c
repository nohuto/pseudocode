/*
 * XREFs of ?WICIsOrientationSupported@@YG_NPAUIWICBitmapDecoder@@@Z @ 0x69927FFD
 * Callers:
 *     ?WICOrientateFrame@@YGJPAUIWICImagingFactory@@PAUIWICBitmapDecoder@@PAUIWICBitmapFrameDecode@@_NPAPAUIWICBitmapSource@@@Z @ 0x6992F66B (-WICOrientateFrame@@YGJPAUIWICImagingFactory@@PAUIWICBitmapDecoder@@PAUIWICBitmapFrameDecode@@_N.c)
 *     ?CreateScaledDIB@CMemoryCachedImage@@UAEJPAUHDC__@@IIW4WICBitmapInterpolationMode@@PAPAUHBITMAP__@@PAPAX@Z @ 0x6992FA70 (-CreateScaledDIB@CMemoryCachedImage@@UAEJPAUHDC__@@IIW4WICBitmapInterpolationMode@@PAPAUHBITMAP_.c)
 *     ?TranscodeImage@@YGJPAUIShellItem@@_NPAUIStream@@PAI3@Z @ 0x69C95D1A (-TranscodeImage@@YGJPAUIShellItem@@_NPAUIStream@@PAI3@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

bool __thiscall WICIsOrientationSupported(void *this)
{
  bool result; // al
  size_t v2; // [esp-4h] [ebp-24h]
  size_t v3; // [esp-4h] [ebp-24h]
  size_t v4; // [esp-4h] [ebp-24h]
  size_t v5; // [esp-4h] [ebp-24h]
  _BYTE Buf1[16]; // [esp+Ch] [ebp-14h] BYREF

  memset(Buf1, 0, sizeof(Buf1));
  result = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, _BYTE *))(*(_DWORD *)this + 20))(
         *(_DWORD *)(*(_DWORD *)this + 20),
         this,
         Buf1) >= 0 )
  {
    LODWORD(v2) = 16;
    if ( !memcmp(Buf1, &GUID_ContainerFormatJpeg, v2) )
      return 1;
    LODWORD(v3) = 16;
    if ( !memcmp(Buf1, &GUID_ContainerFormatAdng, v3) )
      return 1;
    LODWORD(v4) = 16;
    if ( !memcmp(Buf1, &GUID_ContainerFormatHeif, v4) )
      return 1;
    LODWORD(v5) = 16;
    if ( !memcmp(Buf1, &GUID_ContainerFormatRaw, v5) )
      return 1;
  }
  return result;
}
