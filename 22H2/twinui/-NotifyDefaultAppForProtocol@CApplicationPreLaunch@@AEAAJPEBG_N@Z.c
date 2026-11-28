/*
 * XREFs of ?NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG_N@Z @ 0x180029F28
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ @ 0x180029218 (-RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?NotifyDefaultApp@CApplicationPreLaunch@@AEAAXPEBG0_N@Z @ 0x18002A334 (-NotifyDefaultApp@CApplicationPreLaunch@@AEAAXPEBG0_N@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::NotifyDefaultAppForProtocol(
        CApplicationPreLaunch *this,
        unsigned __int16 *a2,
        bool a3)
{
  HRESULT ActivationFactory; // edi
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rax
  unsigned int v9; // esi
  __int64 v10; // rbx
  int v11; // r14d
  __int64 v12; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 *v14; // rcx
  signed __int64 v15; // rax
  int v16; // r8d
  int v17; // edx
  __int64 v18; // rbx
  __int64 v19; // rbx
  __int64 v20; // rbx
  __int64 v21; // rbx
  __int64 v22; // rbx
  const unsigned __int16 *v23; // rbx
  const unsigned __int16 *v24; // rax
  CApplicationPreLaunch *v25; // rcx
  unsigned int v26; // eax
  unsigned int v28; // [rsp+30h] [rbp-59h] BYREF
  __int64 v29; // [rsp+38h] [rbp-51h] BYREF
  __int64 v30; // [rsp+40h] [rbp-49h] BYREF
  __int64 v31; // [rsp+48h] [rbp-41h] BYREF
  HSTRING string; // [rsp+50h] [rbp-39h] BYREF
  __int64 v33; // [rsp+58h] [rbp-31h] BYREF
  __int64 v34; // [rsp+60h] [rbp-29h] BYREF
  __int64 v35; // [rsp+68h] [rbp-21h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-19h] BYREF
  HSTRING v37; // [rsp+78h] [rbp-11h] BYREF
  HSTRING v38; // [rsp+80h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp+7h] BYREF
  __int64 v41; // [rsp+A8h] [rbp+1Fh]

  ppv = 0LL;
  string = (HSTRING)a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ActivationFactory = CoCreateInstance(
                        &GUID_591209c7_767b_42b2_9fba_44ee4615f2c7,
                        0LL,
                        3u,
                        &GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
                        &ppv);
  if ( ActivationFactory >= 0 )
  {
    ActivationFactory = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          a2,
                          1LL);
    if ( ActivationFactory >= 0 )
    {
      v35 = 0LL;
      v41 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.StateRepository.Protocol",
        0x2Au,
        0x29u);
      v6 = v41;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      ActivationFactory = RoGetActivationFactory(v6, &GUID_0f2f217e_7957_4262_a74c_df03d9e9e9c1, &v35);
      if ( ActivationFactory >= 0 )
      {
        v31 = 0LL;
        v7 = v35;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &string);
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v7 + 224LL))(
                              v7,
                              0LL,
                              *(_QWORD *)(v8 + 24),
                              &v31);
        if ( ActivationFactory >= 0 )
        {
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v31 + 56LL))(v31, &v28);
          if ( ActivationFactory >= 0 )
          {
            if ( v28 )
            {
              v9 = 0;
              while ( 1 )
              {
                v29 = 0LL;
                v10 = v31;
                v11 = 0;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
                ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 48LL))(
                                      v10,
                                      v9,
                                      &v29);
                if ( ActivationFactory < 0 )
                  break;
                v12 = v29;
                WindowsDeleteString(0LL);
                string = 0LL;
                ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 176LL))(
                                      v12,
                                      &string);
                if ( ActivationFactory >= 0 )
                {
                  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                  v14 = (unsigned __int16 *)pv;
                  v15 = (char *)StringRawBuffer - (_BYTE *)pv;
                  do
                  {
                    v16 = *(unsigned __int16 *)((char *)v14 + v15);
                    v17 = *v14 - v16;
                    if ( v17 )
                      break;
                    ++v14;
                  }
                  while ( v16 );
                  if ( !v17 )
                  {
                    v34 = 0LL;
                    v18 = v29;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
                    ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 128LL))(
                                          v18,
                                          &v34);
                    if ( ActivationFactory >= 0 )
                    {
                      v30 = 0LL;
                      v19 = v34;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
                      ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 96LL))(
                                            v19,
                                            &v30);
                      if ( ActivationFactory >= 0 )
                      {
                        v20 = v30;
                        WindowsDeleteString(0LL);
                        v38 = 0LL;
                        ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20 + 280LL))(
                                              v20,
                                              &v38);
                        if ( ActivationFactory >= 0 )
                        {
                          v33 = 0LL;
                          v21 = v30;
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
                          ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 96LL))(
                                                v21,
                                                &v33);
                          if ( ActivationFactory >= 0 )
                          {
                            v22 = v33;
                            WindowsDeleteString(0LL);
                            v37 = 0LL;
                            ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v22 + 176LL))(
                                                  v22,
                                                  &v37);
                            if ( ActivationFactory >= 0 )
                            {
                              v23 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v37, 0LL);
                              v24 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v38, 0LL);
                              CApplicationPreLaunch::NotifyDefaultApp(v25, v24, v23, a3);
                              v11 = 1;
                            }
                            WindowsDeleteString(v37);
                          }
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
                        }
                        WindowsDeleteString(v38);
                      }
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
                  }
                }
                WindowsDeleteString(string);
                if ( ActivationFactory < 0 || v11 )
                  break;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
                v26 = v28;
                if ( ++v9 >= v28 )
                  goto LABEL_28;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
              v26 = v28;
LABEL_28:
              if ( v9 == v26 )
                ActivationFactory = -2147024846;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      }
      CoTaskMemFree(pv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ActivationFactory;
}
