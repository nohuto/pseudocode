/*
 * XREFs of ?_SaveToFile@CScreenShooter@@CGJPAUHBITMAP__@@PBG@Z @ 0x103FC17F
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cba3c12f3df230b03701cb2795a4fd7c___::Run @ 0x103FB6E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cba3c12f3df230b03701cb2795a4fd7c___--Run.c)
 *     ?TakeWindowScreenshotBlocking@CScreenShooter@@SGJPAUIUnknown@@PBGPAUHWND__@@@Z @ 0x103FBB78 (-TakeWindowScreenshotBlocking@CScreenShooter@@SGJPAUIUnknown@@PBGPAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?_SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@PBGPAUIStream@@@Z @ 0x10305F5B (-_SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@PBGPAUIStream@@@Z.c)
 *     ?ConvertHBITMAPToWICBitmap@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PAPAUIWICBitmapSource@@@Z @ 0x1036A3C0 (-ConvertHBITMAPToWICBitmap@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@W4WICBitmapAlphaChannelOptio.c)
 *     ?MakeUniqueScreenshotName@@YGJPAGKPBG1@Z @ 0x103FAFDD (-MakeUniqueScreenshotName@@YGJPAGKPBG1@Z.c)
 */

int __fastcall CScreenShooter::_SaveToFile(int a1, unsigned __int16 *a2)
{
  int UniqueScreenshotName; // esi
  struct IWICImagingFactory *v5; // ecx
  size_t v7; // [esp-8h] [ebp-43Ch]
  size_t v8; // [esp-4h] [ebp-438h]
  const WCHAR *v9; // [esp+0h] [ebp-434h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-434h]
  const unsigned __int16 *v11; // [esp+0h] [ebp-434h]
  unsigned __int16 *v12; // [esp+4h] [ebp-430h]
  struct IStream *v13; // [esp+4h] [ebp-430h]
  PWSTR ppszPath; // [esp+Ch] [ebp-428h] BYREF
  int v15; // [esp+10h] [ebp-424h]
  int v16; // [esp+14h] [ebp-420h]
  HBITMAP__ v17; // [esp+18h] [ebp-41Ch] BYREF
  LPVOID ppv; // [esp+1Ch] [ebp-418h] BYREF
  WCHAR Buffer[260]; // [esp+20h] [ebp-414h] BYREF
  WCHAR pszFile[260]; // [esp+228h] [ebp-20Ch] BYREF

  LODWORD(v8) = 520;
  memset(pszFile, 0, v8);
  if ( a2 )
  {
    UniqueScreenshotName = StringCchCopyW(260, (char *)pszFile, a2, (unsigned int)v9, v12);
  }
  else
  {
    if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x1BD2u, Buffer, 260) - 1) > 0x103 )
      return -2147024774;
    HIDWORD(v7) = L".png";
    LODWORD(v7) = 260;
    UniqueScreenshotName = PathCchAddExtension(Buffer, v7, v9);
    if ( UniqueScreenshotName < 0 )
      return UniqueScreenshotName;
    ppszPath = 0;
    v15 = 0;
    v16 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszPath);
    v15 = -1;
    v16 = -1;
    UniqueScreenshotName = SHGetKnownFolderPath(&FOLDERID_Screenshots, 0x8000u, 0, &ppszPath);
    if ( UniqueScreenshotName >= 0 )
      UniqueScreenshotName = MakeUniqueScreenshotName(
                               (char *)pszFile,
                               (unsigned __int16 *)Buffer,
                               (unsigned __int16 *)ppszPath,
                               v10,
                               v12);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszPath);
  }
  if ( UniqueScreenshotName >= 0 )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    UniqueScreenshotName = CoCreateInstance(
                             &CLSID_WICImagingFactory2,
                             0,
                             1u,
                             &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                             &ppv);
    if ( UniqueScreenshotName >= 0 )
    {
      v17.unused = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17.unused);
      UniqueScreenshotName = ConvertHBITMAPToWICBitmap(
                               a1,
                               ppv,
                               (struct IWICImagingFactory *)2,
                               &v17,
                               (enum WICBitmapAlphaChannelOption)v10,
                               (struct IWICBitmapSource **)v12);
      if ( UniqueScreenshotName >= 0 )
      {
        UniqueScreenshotName = _SaveImageWithWIC((IStream *)v17.unused, ppv, v5, pszFile, 0, v11, v13);
        if ( UniqueScreenshotName >= 0 )
          SHAddToRecentDocsEx(3, pszFile, 4);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17.unused);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
  return UniqueScreenshotName;
}
