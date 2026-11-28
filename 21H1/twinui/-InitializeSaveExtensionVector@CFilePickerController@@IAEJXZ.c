/*
 * XREFs of ?InitializeSaveExtensionVector@CFilePickerController@@IAEJXZ @ 0x10332AB9
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EAEJXZ @ 0x1033B280 (-v_InitializePicker@CFilePickerController@@EAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QAE@AAY01$$CBG@Z @ 0x10322439 (--$-0$01@StringReference@Internal@Windows@@QAE@AAY01$$CBG@Z.c)
 *     ??$?0$0CH@@StringReference@Internal@Windows@@QAE@AAY0CH@$$CBG@Z @ 0x1032D79B (--$-0$0CH@@StringReference@Internal@Windows@@QAE@AAY0CH@$$CBG@Z.c)
 *     ??$ActivateInstance@UIPickerFileType@Pickers@Storage@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIPickerFileType@Pickers@Storage@1@@Z @ 0x1032D7CD (--$ActivateInstance@UIPickerFileType@Pickers@Storage@Windows@@@Foundation@Windows@@YGJPAUHSTRING.c)
 *     ??$Make@V?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@ABU?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@@12@ABU?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@Windows@@$$QAUpermission@?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@5678@@Z @ 0x1032E2B8 (--$Make@V-$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIPi.c)
 *     ?_SetSaveFileTypes@CFilePickerController@@AAEJPAU?$IVector@PAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z @ 0x1033A6BC (-_SetSaveFileTypes@CFilePickerController@@AAEJPAU-$IVector@PAUIPickerFileType@Pickers@Storage@Wi.c)
 *     _ConstructStringFromCurrentDll @ 0x103CDFA9 (_ConstructStringFromCurrentDll.c)
 */

int __thiscall CFilePickerController::InitializeSaveExtensionVector(CFilePickerController *this)
{
  int v2; // edi
  int v3; // edi
  int v4; // esi
  const unsigned __int16 *v5; // ecx
  HSTRING v6; // edi
  int v7; // edi
  int v8; // edi
  const unsigned __int16 *v9; // ecx
  int v10; // edi
  HSTRING *v11; // eax
  int v13; // [esp+10h] [ebp-44h] BYREF
  HLOCAL hMem; // [esp+14h] [ebp-40h] BYREF
  unsigned __int8 v15; // [esp+1Bh] [ebp-39h] BYREF
  int v16; // [esp+1Ch] [ebp-38h] BYREF
  int v17; // [esp+20h] [ebp-34h] BYREF
  int v18; // [esp+24h] [ebp-30h] BYREF
  int v19; // [esp+28h] [ebp-2Ch] BYREF
  HSTRING string[9]; // [esp+2Ch] [ebp-28h] BYREF
  int v21; // [esp+50h] [ebp-4h]

  v18 = 0;
  v21 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  v2 = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, int *))(*((_DWORD *)this + 38) + 36))(
         ***(_DWORD ***)(*((_DWORD *)this + 38) + 36),
         *(_DWORD *)(*((_DWORD *)this + 38) + 36),
         &_GUID_35cc9ef9_7693_5446_816e_8f54751fdc73,
         &v18);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v18 + 28))(*(_DWORD *)(*(_DWORD *)v18 + 28), v18, &v13);
    if ( v2 >= 0 )
    {
      if ( v13 )
      {
        v2 = CFilePickerController::_SetSaveFileTypes(v18, v13);
        if ( v2 >= 0 )
        {
          v3 = v18;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 59);
          v2 = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v3 + 32))(
                 *(_DWORD *)(*(_DWORD *)v3 + 32),
                 v3,
                 (char *)this + 236);
        }
      }
      else
      {
        v16 = 0;
        LOBYTE(v21) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
        v4 = 0;
        v16 = 0;
        v2 = 0;
        Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *> const &,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::permission>(
          &v19,
          &v15);
        if ( v19 )
        {
          v4 = v19;
          v19 = 0;
          v16 = v4;
        }
        else
        {
          v2 = -2147024882;
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
        if ( v2 >= 0 )
        {
          v19 = 0;
          LOBYTE(v21) = 2;
          v6 = *Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[39])v5);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
          v2 = Windows::Foundation::ActivateInstance<Windows::Storage::Pickers::IPickerFileType>(
                 &v19,
                 (int)v6,
                 (int)this);
          if ( v2 >= 0 )
          {
            hMem = 0;
            LOBYTE(v21) = 3;
            LocalFree(0);
            v2 = ConstructStringFromCurrentDll(&hMem, 1051);
            if ( v2 >= 0 )
            {
              v7 = v19;
              Windows::Internal::StringReference::_ConstructorHelper(string, (PCWSTR)hMem);
              v2 = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v7 + 28))(
                     *(_DWORD *)(*(_DWORD *)v7 + 28),
                     v7,
                     string[0]);
              if ( v2 >= 0 )
              {
                v17 = 0;
                LOBYTE(v21) = 4;
                v8 = v19;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
                v2 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v8 + 32))(
                       *(_DWORD *)(*(_DWORD *)v8 + 32),
                       v8,
                       &v17);
                if ( v2 >= 0 )
                {
                  v10 = v17;
                  v11 = Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[2])v9);
                  v2 = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v10 + 52))(
                         *(_DWORD *)(*(_DWORD *)v10 + 52),
                         v10,
                         *v11);
                  if ( v2 >= 0 )
                  {
                    v2 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v4 + 52))(
                           *(_DWORD *)(*(_DWORD *)v4 + 52),
                           v4,
                           v19);
                    if ( v2 >= 0 )
                      v2 = CFilePickerController::_SetSaveFileTypes(v4, 1);
                  }
                }
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
              }
            }
            LOBYTE(v21) = 5;
            LocalFree(hMem);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  return v2;
}
