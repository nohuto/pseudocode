/*
 * XREFs of ?RuntimeClassInitialize@CTemplateDownloader@@QAEJPAVCConnectedSearchTransport@@@Z @ 0x10205A1A
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateDownloader@@V1@PAVCConnectedSearchTransport@@@Details@WRL@Microsoft@@YGJPAPAVCTemplateDownloader@@$$QAPAVCConnectedSearchTransport@@@Z @ 0x101F3087 (--$MakeAndInitialize@VCTemplateDownloader@@V1@PAVCConnectedSearchTransport@@@Details@WRL@Microso.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YGJPAPAG@Z @ 0x102048C8 (-GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YGJPAPAG@Z.c)
 *     ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YGJPAPAG@Z @ 0x10204AAC (-GetLocalDirectoryPath@TemplateDownloadHelpers@@YGJPAPAG@Z.c)
 *     ?GetSystemDirectoryPath@TemplateDownloadHelpers@@YGJPAPAG@Z @ 0x10204BB3 (-GetSystemDirectoryPath@TemplateDownloadHelpers@@YGJPAPAG@Z.c)
 *     ?_AddAvailableTemplatesFromDirectory@CTemplateDownloader@@AAEJPBG0_N@Z @ 0x10205D58 (-_AddAvailableTemplatesFromDirectory@CTemplateDownloader@@AAEJPBG0_N@Z.c)
 *     ?_LoadLocalUpdateableTemplates@CTemplateDownloader@@AAEXXZ @ 0x10206197 (-_LoadLocalUpdateableTemplates@CTemplateDownloader@@AAEXXZ.c)
 */

int __thiscall CTemplateDownloader::RuntimeClassInitialize(
        CTemplateDownloader *this,
        struct CConnectedSearchTransport *a2)
{
  int SystemDirectoryPath; // esi
  const unsigned __int16 *v5; // [esp-Ch] [ebp-1Ch]
  unsigned int v6; // [esp+0h] [ebp-10h]
  unsigned int v7; // [esp+0h] [ebp-10h]
  int *v8; // [esp+4h] [ebp-Ch]
  int *v9; // [esp+4h] [ebp-Ch]
  unsigned __int16 v10[2]; // [esp+Ch] [ebp-4h] BYREF

  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 5, (int)a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 44);
  *((_DWORD *)this + 12) = -1;
  *((_DWORD *)this + 13) = -1;
  SystemDirectoryPath = TemplateDownloadHelpers::GetSystemDirectoryPath((unsigned __int16 **)this + 11);
  if ( SystemDirectoryPath >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 56);
    *((_DWORD *)this + 15) = -1;
    *((_DWORD *)this + 16) = -1;
    SystemDirectoryPath = TemplateDownloadHelpers::GetLocalDirectoryPath((unsigned __int16 **)this + 14);
    if ( SystemDirectoryPath >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 68);
      *((_DWORD *)this + 18) = -1;
      *((_DWORD *)this + 19) = -1;
      SystemDirectoryPath = TemplateDownloadHelpers::GetDownloadedDirectoryPath((PWSTR *)this + 17);
      if ( SystemDirectoryPath >= 0 )
      {
        SystemDirectoryPath = CTemplateDownloader::_AddAvailableTemplatesFromDirectory(
                                this,
                                *((const unsigned __int16 **)this + 11),
                                L"*.xaml",
                                1);
        if ( SystemDirectoryPath >= 0 )
        {
          v5 = (const unsigned __int16 *)*((_DWORD *)this + 17);
          *((_DWORD *)this + 3) = *((_DWORD *)this + 24);
          SystemDirectoryPath = CTemplateDownloader::_AddAvailableTemplatesFromDirectory(this, v5, L"*.dll", 0);
          if ( SystemDirectoryPath >= 0 )
            CTemplateDownloader::_LoadLocalUpdateableTemplates(this);
        }
      }
    }
  }
  if ( (SHRegGetBOOLWithREGSAM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)&stru_1007D7E0,
          0,
          v10,
          v6,
          v8) & 0x80000000) == 0 )
    *((_BYTE *)this + 80) = *(_DWORD *)v10 != 0;
  if ( (SHRegGetBOOLWithREGSAM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)&stru_1007D800,
          0,
          v10,
          v7,
          v9) & 0x80000000) == 0 )
    *((_BYTE *)this + 81) = *(_DWORD *)v10 != 0;
  return SystemDirectoryPath;
}
