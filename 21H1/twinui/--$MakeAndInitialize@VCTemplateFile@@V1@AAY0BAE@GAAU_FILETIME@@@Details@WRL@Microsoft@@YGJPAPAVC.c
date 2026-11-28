/*
 * XREFs of ??$MakeAndInitialize@VCTemplateFile@@V1@AAY0BAE@GAAU_FILETIME@@@Details@WRL@Microsoft@@YGJPAPAVCTemplateFile@@AAY0BAE@GAAU_FILETIME@@@Z @ 0x10202FEA
 * Callers:
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AAEXXZ @ 0x10205E93 (-_CleanupDownloadedTemplates@CTemplateDownloader@@AAEXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QAE@XZ @ 0x100A56FF (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTemplateFile,CTemplateFile,unsigned short (&)[260],_FILETIME &>(
        _DWORD *a1,
        unsigned __int16 *a2,
        _DWORD *a3)
{
  _DWORD *v5; // eax
  _DWORD *v6; // esi
  int v7; // edi
  int v8; // eax
  _DWORD *v10; // [esp+Ch] [ebp-4h] BYREF

  *a1 = 0;
  v5 = operator new(0x20u);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v5);
  *v6 = &CTemplateFile::`vftable';
  v6[3] = 0;
  v6[4] = 0;
  v6[5] = 0;
  v6[6] = *a3;
  v8 = a3[1];
  v10 = v6;
  v6[7] = v8;
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         v6 + 3,
         a2,
         0xFFFFFFFF);
  if ( v7 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v10);
    *a1 = v6;
    v7 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  return v7;
}
