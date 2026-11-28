/*
 * XREFs of ??$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YGJPAPAVCFileExtensionVector@@$$QAW4EXTENSIONFORMATOPTIONS@@$$QAH22@Z @ 0x103AF475
 * Callers:
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CGJPAUIShellItem@@PAVCPickerParameters@@@Z @ 0x103B3FB3 (-s_InitializePickerParams@CStorageLibraryUI@@CGJPAUIShellItem@@PAVCPickerParameters@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x100AB3C1 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExper.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CFileExtensionVector@@QAE@XZ @ 0x103AFB9A (--0CFileExtensionVector@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@V?$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@@Details@WRL@Microsoft@@UAGKXZ @ 0x103B2590 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@V-$CVa_ea_103B2590.c)
 *     ?RuntimeClassInitialize@CFileExtensionVector@@QAEJW4EXTENSIONFORMATOPTIONS@@III@Z @ 0x103B2EB3 (-RuntimeClassInitialize@CFileExtensionVector@@QAEJW4EXTENSIONFORMATOPTIONS@@III@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileExtensionVector,CFileExtensionVector,enum EXTENSIONFORMATOPTIONS,int,int,int>(
        volatile signed __int32 **a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5)
{
  CFileExtensionVector *v7; // eax
  int v8; // edi
  volatile signed __int32 *v9; // esi

  *a1 = 0;
  v7 = (CFileExtensionVector *)operator new(0x3Cu);
  if ( !v7 )
    return -2147024882;
  v9 = (volatile signed __int32 *)CFileExtensionVector::CFileExtensionVector(v7);
  v8 = CFileExtensionVector::RuntimeClassInitialize(v9, *a2, *a3, *a4, *a5);
  if ( v8 >= 0 )
  {
    if ( v9 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::InternalAddRef(v9);
    *a1 = v9;
    v8 = 0;
  }
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::Release(v9);
  return v8;
}
