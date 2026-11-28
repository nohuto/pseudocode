/*
 * XREFs of ?SerializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x1801E5F90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ @ 0x1801E5C10 (-Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ.c)
 *     ?SetNumberValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@N@Z @ 0x1801E6758 (-SetNumberValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@N.c)
 *     ?SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@0@Z @ 0x1801E67E8 (-SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@0.c)
 *     ?Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E6878 (-Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::SerializeMapActivationContext(
        Windows::ApplicationModel::Contacts::Internal *this,
        HSTRING *a2,
        HSTRING *a3)
{
  int v5; // ebx
  __int64 v6; // rbx
  __int64 v7; // rbx
  unsigned int v8; // r8d
  HSTRING v9; // rbx
  HSTRING_HEADER *v10; // rax
  __int64 v11; // rbx
  unsigned int v12; // r8d
  HSTRING v13; // rbx
  HSTRING_HEADER *v14; // rax
  __int64 v15; // rbx
  unsigned int v16; // r8d
  HSTRING v17; // rbx
  HSTRING_HEADER *v18; // rax
  __int64 v19; // rbx
  unsigned int v20; // r8d
  HSTRING v21; // rbx
  HSTRING_HEADER *v22; // rax
  __int64 v23; // rbx
  unsigned int v24; // r8d
  HSTRING v25; // rbx
  HSTRING_HEADER *v26; // rax
  unsigned int v27; // r8d
  HSTRING_HEADER *v28; // rax
  __int64 v29; // rbx
  unsigned int v30; // r8d
  HSTRING v31; // rbx
  HSTRING_HEADER *v32; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  __int64 v35; // [rsp+28h] [rbp-48h] BYREF
  __int128 v36; // [rsp+30h] [rbp-40h] BYREF
  __int64 v37; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER v38; // [rsp+48h] [rbp-28h] BYREF

  *a2 = 0LL;
  v36 = 0LL;
  v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Initialize((Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v36);
  if ( v5 >= 0 )
  {
    v37 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    v5 = (**(__int64 (__fastcall ***)(Windows::ApplicationModel::Contacts::Internal *, GUID *, __int64 *))this)(
           this,
           &GUID_b32bf870_eee7_4ad2_aaf1_a87effcf00a4,
           &v37);
    if ( v5 >= 0 )
    {
      v35 = 0LL;
      v6 = v37;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, &v35);
      if ( v5 >= 0 )
      {
        v7 = v35;
        WindowsDeleteString(0LL);
        string = 0LL;
        v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 48LL))(v7, &string);
        if ( v5 >= 0 )
        {
          v9 = string;
          v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v38, (const WCHAR **)off_18048F1A8, v8);
          v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                 (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v36,
                 (HSTRING)v10[1].Reserved.Reserved1,
                 v9);
        }
        WindowsDeleteString(string);
        if ( v5 >= 0 )
        {
          v11 = v35;
          WindowsDeleteString(0LL);
          string = 0LL;
          v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 64LL))(v11, &string);
          if ( v5 >= 0 )
          {
            v13 = string;
            v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v38, (const WCHAR **)off_18048F1B0, v12);
            v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                   (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v36,
                   (HSTRING)v14[1].Reserved.Reserved1,
                   v13);
          }
          WindowsDeleteString(string);
          if ( v5 >= 0 )
          {
            v15 = v35;
            WindowsDeleteString(0LL);
            string = 0LL;
            v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 80LL))(v15, &string);
            if ( v5 >= 0 )
            {
              v17 = string;
              v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      &v38,
                      (const WCHAR **)off_18048F198,
                      v16);
              v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                     (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v36,
                     (HSTRING)v18[1].Reserved.Reserved1,
                     v17);
            }
            WindowsDeleteString(string);
            if ( v5 >= 0 )
            {
              v19 = v35;
              WindowsDeleteString(0LL);
              string = 0LL;
              v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 96LL))(v19, &string);
              if ( v5 >= 0 )
              {
                v21 = string;
                v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        &v38,
                        (const WCHAR **)off_18048F1A0,
                        v20);
                v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                       (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v36,
                       (HSTRING)v22[1].Reserved.Reserved1,
                       v21);
              }
              WindowsDeleteString(string);
              if ( v5 >= 0 )
              {
                v23 = v35;
                WindowsDeleteString(0LL);
                string = 0LL;
                v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v23 + 112LL))(v23, &string);
                if ( v5 >= 0 )
                {
                  v25 = string;
                  v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                          &v38,
                          (const WCHAR **)off_18048F170,
                          v24);
                  v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                         (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v36,
                         (HSTRING)v26[1].Reserved.Reserved1,
                         v25);
                }
                WindowsDeleteString(string);
                if ( v5 >= 0 )
                {
                  v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v35 + 128LL))(v35, &string);
                  if ( v5 >= 0 )
                  {
                    v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                            &v38,
                            (const WCHAR **)off_18048F178,
                            v27);
                    v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetNumberValue(
                           (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v36,
                           (HSTRING)v28[1].Reserved.Reserved1,
                           (double)(int)string);
                    if ( v5 >= 0 )
                    {
                      v29 = v35;
                      WindowsDeleteString(0LL);
                      string = 0LL;
                      v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v29 + 144LL))(v29, &string);
                      if ( v5 >= 0 )
                      {
                        v31 = string;
                        v32 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                &v38,
                                (const WCHAR **)off_18048F168,
                                v30);
                        v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                               (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v36,
                               (HSTRING)v32[1].Reserved.Reserved1,
                               v31);
                      }
                      WindowsDeleteString(string);
                      if ( v5 >= 0 )
                        v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Stringify(
                               (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v36,
                               a2);
                    }
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  return (unsigned int)v5;
}
