/*
 * XREFs of ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x18033330C
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x18033EAE0 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800434E0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x18031D52C (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 *     ??$?0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z @ 0x18032C358 (--$-0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPickerFileType@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPickerFileType@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18032C3B0 (--$ActivateInstance@V-$ComPtr@UIPickerFileType@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundat.c)
 *     ??$Make@V?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@5678@@Z @ 0x18032CDA4 (--$Make@V-$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUI.c)
 *     ?_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z @ 0x18033DB00 (-_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUIPickerFileType@Pickers@Storage.c)
 *     ConstructStringFromCurrentDll @ 0x1803FA8C4 (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CFilePickerController::InitializeSaveExtensionVector(CFilePickerController *this)
{
  int v2; // edi
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rax
  const unsigned __int16 *v6; // rdx
  __int64 *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdi
  __int64 v11; // rdi
  const unsigned __int16 *v12; // rdx
  __int64 v13; // rdi
  HSTRING *v14; // rax
  __int64 v16; // [rsp+20h] [rbp-60h] BYREF
  __int64 v17; // [rsp+28h] [rbp-58h] BYREF
  __int64 v18; // [rsp+30h] [rbp-50h] BYREF
  __int64 v19; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v20; // [rsp+40h] [rbp-40h] BYREF
  HLOCAL hMem[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-28h] BYREF

  hMem[1] = (HLOCAL)-2LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v2 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 38) + 40LL))(
         *(_QWORD *)(*((_QWORD *)this + 38) + 40LL),
         &GUID_35cc9ef9_7693_5446_816e_8f54751fdc73,
         &v17);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 56LL))(v17, &v20);
    if ( v2 >= 0 )
    {
      if ( v20 )
      {
        v2 = CFilePickerController::_SetSaveFileTypes(this, v17, v20);
        if ( v2 >= 0 )
        {
          v3 = v17;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 57);
          v2 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v3 + 64LL))(v3, (char *)this + 456);
        }
      }
      else
      {
        v19 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        v4 = 0LL;
        v19 = 0LL;
        v2 = 0;
        Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *> const &,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::permission>(&v16);
        v5 = v16;
        if ( v16 )
        {
          v4 = v16;
          v16 = 0LL;
          v19 = v5;
        }
        else
        {
          v2 = -2147024882;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        if ( v2 >= 0 )
        {
          v18 = 0LL;
          v7 = (__int64 *)Windows::Internal::StringReference::StringReference(
                            string,
                            (const unsigned __int16 (*)[39])v6);
          v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IPickerFileType>>(
                 *v7,
                 &v18);
          if ( v2 >= 0 )
          {
            hMem[0] = 0LL;
            LocalFree(0LL);
            v2 = ConstructStringFromCurrentDll(hMem, 1051LL, v8, v9);
            if ( v2 >= 0 )
            {
              v10 = v18;
              Windows::Internal::StringReference::_ConstructorHelper(
                (Windows::Internal::StringReference *)string,
                (const WCHAR *)hMem[0]);
              v2 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v10 + 56LL))(v10, string[0]);
              if ( v2 >= 0 )
              {
                v16 = 0LL;
                v11 = v18;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
                v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, &v16);
                if ( v2 >= 0 )
                {
                  v13 = v16;
                  v14 = Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[2])v12);
                  v2 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v13 + 104LL))(v13, *v14);
                  if ( v2 >= 0 )
                  {
                    v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 104LL))(v4, v18);
                    if ( v2 >= 0 )
                      v2 = CFilePickerController::_SetSaveFileTypes(this, v4, 1LL);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
              }
            }
            LocalFree(hMem[0]);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return (unsigned int)v2;
}
