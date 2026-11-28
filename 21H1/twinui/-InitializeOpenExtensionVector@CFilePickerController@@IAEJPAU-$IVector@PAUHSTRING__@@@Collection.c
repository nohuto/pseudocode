/*
 * XREFs of ?InitializeOpenExtensionVector@CFilePickerController@@IAEJPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1033292E
 * Callers:
 *     ?InitializeEmptyOpenExtensionVector@CFilePickerController@@IAEJXZ @ 0x103328A0 (-InitializeEmptyOpenExtensionVector@CFilePickerController@@IAEJXZ.c)
 *     ?InitializeOpenExtensionVectorFromParams@CFilePickerController@@IAEJXZ @ 0x10332A38 (-InitializeOpenExtensionVectorFromParams@CFilePickerController@@IAEJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QAE@AAY01$$CBG@Z @ 0x10322439 (--$-0$01@StringReference@Internal@Windows@@QAE@AAY01$$CBG@Z.c)
 *     ??$Make@V?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$DefaultVectorOptions@PAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@ABU?$DefaultEqualityPredicate@PAUHSTRING__@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$DefaultVectorOptions@PAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@@12@ABU?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$$QAUpermission@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$DefaultVectorOptions@PAUHSTRING__@@@3456@@5678@@Z @ 0x1032E257 (--$Make@V-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@_ea_1032E257.c)
 *     ?_SetOpenFileTypes@CFilePickerController@@AAEJPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1033A2D2 (-_SetOpenFileTypes@CFilePickerController@@AAEJPAU-$IVector@PAUHSTRING__@@@Collections@Foundation.c)
 */

int __thiscall CFilePickerController::InitializeOpenExtensionVector(_DWORD *this, int a2)
{
  int v3; // edi
  int v4; // esi
  const unsigned __int16 *v5; // ecx
  HSTRING *v6; // eax
  int v8; // [esp+10h] [ebp-3Ch] BYREF
  int v9; // [esp+14h] [ebp-38h] BYREF
  unsigned __int8 v10; // [esp+1Bh] [ebp-31h] BYREF
  int v11; // [esp+1Ch] [ebp-30h] BYREF
  int v12; // [esp+20h] [ebp-2Ch] BYREF
  HSTRING string; // [esp+24h] [ebp-28h] BYREF
  int v14; // [esp+48h] [ebp-4h]

  v12 = a2;
  v3 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 28))(*(_DWORD *)(*(_DWORD *)a2 + 28), a2, &v9);
  if ( v3 >= 0 )
  {
    v4 = 0;
    v8 = 0;
    v14 = 0;
    if ( v9 )
    {
      v3 = CFilePickerController::_SetOpenFileTypes(v12, v9);
    }
    else
    {
      v12 = 0;
      LOBYTE(v14) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
      v12 = 0;
      v3 = 0;
      Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *> const &,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *>>::permission>(
        &v11,
        &v10);
      if ( v11 )
      {
        v4 = v11;
        v11 = 0;
        v12 = v4;
      }
      else
      {
        v3 = -2147024882;
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
      if ( v3 >= 0 )
      {
        v6 = Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[2])v5);
        v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v4 + 52))(
               *(_DWORD *)(*(_DWORD *)v4 + 52),
               v4,
               *v6);
        if ( v3 >= 0 )
          v3 = CFilePickerController::_SetOpenFileTypes(v4, 1);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
    }
    if ( v3 >= 0 )
    {
      if ( this[48] )
      {
        v12 = 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v12);
        v12 = this[48];
        this[48] = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
      }
      v3 = 0;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  }
  return v3;
}
