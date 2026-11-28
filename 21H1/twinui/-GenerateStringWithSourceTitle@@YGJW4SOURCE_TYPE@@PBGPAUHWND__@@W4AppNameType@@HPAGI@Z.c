/*
 * XREFs of ?GenerateStringWithSourceTitle@@YGJW4SOURCE_TYPE@@PBGPAUHWND__@@W4AppNameType@@HPAGI@Z @ 0x1036A9B0
 * Callers:
 *     ?GenerateSourceDisplayString@CSharePlatformHost@@UAGJW4SourceDisplayString@@W4SOURCE_TYPE@@PBGPAUHWND__@@PAPAG@Z @ 0x103676F0 (-GenerateSourceDisplayString@CSharePlatformHost@@UAGJW4SourceDisplayString@@W4SOURCE_TYPE@@PBGPA.c)
 *     ?GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UAGJPAUIDataTransferBroker@@PAPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x10368AB0 (-GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UAGJPAUIDataTransferBroker@@PAPAUIDataPa.c)
 *     ?_PopulateUI@SharingUI@@EAEJPAUIUnknown@@@Z @ 0x1037F6D0 (-_PopulateUI@SharingUI@@EAEJPAUIUnknown@@@Z.c)
 *     ?_ReportError@SharingUI@@AAEXW4ERROR_DISPLAY_FLAGS@@IPBG@Z @ 0x1037F918 (-_ReportError@SharingUI@@AAEXW4ERROR_DISPLAY_FLAGS@@IPBG@Z.c)
 *     ?_PlayToPopulateUI@DevicesUI@@AAEJXZ @ 0x10403B04 (-_PlayToPopulateUI@DevicesUI@@AAEJXZ.c)
 *     ?_PopulateUI@DeviceHierarchy@@EAEJPAUIUnknown@@@Z @ 0x10405F50 (-_PopulateUI@DeviceHierarchy@@EAEJPAUIUnknown@@@Z.c)
 *     ?_ShowDevicesUIError@DeviceHierarchy@@AAEJIPBG@Z @ 0x10406174 (-_ShowDevicesUIError@DeviceHierarchy@@AAEJIPBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ?GenerateAppNameFromAppId@@YGJPBGW4AppNameType@@PAPAG@Z @ 0x1036A8D6 (-GenerateAppNameFromAppId@@YGJPBGW4AppNameType@@PAPAG@Z.c)
 *     ?GenerateTitleFromHwnd@@YGJPAUHWND__@@PAPAG@Z @ 0x1036AB3F (-GenerateTitleFromHwnd@@YGJPAUHWND__@@PAPAG@Z.c)
 */

HRESULT __fastcall GenerateStringWithSourceTitle(
        int a1,
        const WCHAR *a2,
        int a3,
        int a4,
        UINT uID,
        unsigned __int16 *a6,
        int a7)
{
  HINSTANCE v8; // ecx
  char *v9; // ecx
  HRESULT v10; // esi
  unsigned int v11; // edx
  int TitleFromHwnd; // eax
  const unsigned __int16 **v14; // [esp+0h] [ebp-224h]
  unsigned __int16 **v15; // [esp+4h] [ebp-220h]
  unsigned __int16 *v16; // [esp+Ch] [ebp-218h] BYREF
  int v17; // [esp+10h] [ebp-214h]
  int v18; // [esp+14h] [ebp-210h]
  unsigned int v19; // [esp+18h] [ebp-20Ch] BYREF
  unsigned __int16 v20; // [esp+1Ch] [ebp-208h] BYREF
  WCHAR Buffer[256]; // [esp+20h] [ebp-204h] BYREF

  v16 = 0;
  v17 = 0;
  v18 = 0;
  if ( a1 )
  {
    v8 = (HINSTANCE)(a1 - 1);
    if ( v8 )
    {
      v9 = (char *)v8 - 1;
      if ( !v9 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v16);
        v17 = -1;
        v18 = -1;
        TitleFromHwnd = GenerateTitleFromHwnd((HWND)v14, v15);
LABEL_16:
        v10 = TitleFromHwnd;
        goto LABEL_18;
      }
      v8 = (HINSTANCE)(v9 - 1);
      if ( v8 )
      {
        v8 = (HINSTANCE)((char *)v8 - 1);
        if ( v8 )
        {
          v10 = -2147418113;
          goto LABEL_24;
        }
        v11 = 7101;
      }
      else
      {
        v11 = 10230;
      }
    }
    else
    {
      v11 = 2711;
    }
LABEL_14:
    v10 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            v11,
            (HMODULE)&_ImageBase,
            v8,
            (const WCHAR **)&v19,
            &v20,
            v14,
            (unsigned __int16 *)v15) )
      goto LABEL_18;
    TitleFromHwnd = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      &v16,
                      (unsigned __int16 *)v19,
                      v20);
    goto LABEL_16;
  }
  if ( !a2 )
  {
    v10 = -2147024809;
LABEL_18:
    if ( v10 < 0 )
      goto LABEL_24;
    goto LABEL_19;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v16);
  v17 = -1;
  v18 = -1;
  v10 = GenerateAppNameFromAppId(a2, a4, &v16);
  if ( v10 < 0 )
  {
    v11 = 2756;
    goto LABEL_14;
  }
LABEL_19:
  if ( uID )
  {
    if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, uID, Buffer, 255) - 1) <= 0xFE )
      v10 = StringCchPrintfW(a6, 0xFFu, (const unsigned __int16 *)Buffer, v16);
    else
      v10 = -2147024774;
  }
  else
  {
    StringCchCopyW(255, (char *)a6, v16, (unsigned int)v14, (const unsigned __int16 *)v15);
  }
LABEL_24:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v16);
  return v10;
}
