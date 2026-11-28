/*
 * XREFs of ?GetValue@CAutoplayKnownDevices@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800899D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800311F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?Make@?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@SAJPEAPEAV12345@@Z @ 0x180042F44 (-Make@-$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredi.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180042FC0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0_ea_180042FC0.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004461C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ??0CAutoplayDeviceHandler@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x180089018 (--0CAutoplayDeviceHandler@DataModel@SystemSettings@@QEAA@PEBG@Z.c)
 *     ??$Make@VCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@@12@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180089FE0 (--$Make@VCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@AEAV-$NativeString@V-$CoTaskMemPoli.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::DataModel::CAutoplayKnownDevices::GetValue(
        SystemSettings::DataModel::CAutoplayKnownDevices *this,
        struct IInspectable **a2)
{
  unsigned int v3; // r14d
  int v4; // eax
  unsigned int v5; // esi
  int v6; // eax
  int v7; // eax
  unsigned __int16 *v8; // rcx
  __int64 v9; // rbx
  SystemSettings::DataModel::CAutoplayDeviceHandler **v10; // rax
  SystemSettings::DataModel::CAutoplayDeviceHandler *v11; // rbx
  __int64 v12; // rcx
  int v13; // r14d
  void *v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  bool v17; // si
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rdx
  int Interface; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  volatile signed __int64 *v25; // [rsp+30h] [rbp-39h] BYREF
  __int64 v26; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int16 *v27; // [rsp+40h] [rbp-29h] BYREF
  __int64 v28; // [rsp+48h] [rbp-21h]
  __int64 v29; // [rsp+50h] [rbp-19h]
  __int64 v30; // [rsp+58h] [rbp-11h] BYREF
  SystemSettings::DataModel::CAutoplayDeviceHandler *v31; // [rsp+60h] [rbp-9h]
  LPVOID pv[11]; // [rsp+68h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  char v34; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v35; // [rsp+E8h] [rbp+7Fh] BYREF

  v3 = 0;
  *a2 = 0LL;
  v25 = 0LL;
  v4 = Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>::Make((__int64 *)&v25);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v35 = 0LL;
    v6 = QuerySourceCreateFromKey(
           -2147483647LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
           0LL,
           &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
           &v35);
    v5 = v6;
    if ( v6 == -2147024894 )
    {
      v5 = 0;
    }
    else if ( v6 >= 0 )
    {
      v26 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v35 + 72LL))(v35, &v26);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v8 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        while ( 1 )
        {
          v9 = v26;
          if ( v8 )
          {
            CoTaskMemFree(v8);
            v27 = 0LL;
          }
          v28 = -1LL;
          v29 = -1LL;
          if ( (*(unsigned int (__fastcall **)(__int64, __int64, unsigned __int16 **))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 1LL,
                 &v27) )
          {
            Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                          (__int64)v25,
                          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                          a2);
            v5 = Interface;
            if ( Interface >= 0 )
              v5 = 0;
            else
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x264,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\autoplay\\autoplay.cpp",
                (const char *)(unsigned int)Interface);
            goto LABEL_37;
          }
          v31 = 0LL;
          if ( (*(int (__fastcall **)(__int64, unsigned __int16 *, const unsigned __int16 *, char *))(*(_QWORD *)v35 + 40LL))(
                 v35,
                 v27,
                 L"DXPDeviceCPLDefault",
                 &v34) < 0 )
          {
            pv[3] = 0LL;
            v13 = v3 | 1;
            v14 = operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
            pv[4] = v14;
            pv[5] = v14;
            v11 = 0LL;
            if ( v14 )
            {
              pv[6] = v14;
              v11 = SystemSettings::DataModel::CAutoplayDeviceHandler::CAutoplayDeviceHandler(
                      (SystemSettings::DataModel::CAutoplayDeviceHandler *)v14,
                      v27);
            }
            v3 = v13 & 0xFFFFFFFE;
            v31 = v11;
          }
          else
          {
            v10 = (SystemSettings::DataModel::CAutoplayDeviceHandler **)Microsoft::WRL::Details::Make<SystemSettings::DataModel::CAutoplayDxpDeviceHandler,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
                                                                          &v30,
                                                                          &v27);
            v11 = *v10;
            *v10 = 0LL;
            v31 = v11;
            v12 = v30;
            if ( v30 )
            {
              v30 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            }
          }
          if ( !v11 )
            break;
          if ( *((_BYTE *)v11 + 208) )
          {
            pv[0] = 0LL;
            v15 = *((_QWORD *)v11 + 27);
            pv[1] = (LPVOID)-1LL;
            pv[2] = (LPVOID)-1LL;
            v16 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v15 + 72LL))(v15, pv);
            v17 = v16 >= 0;
            if ( v16 >= 0 )
            {
              if ( !pv[0] || (v17 = 1, !*(_WORD *)pv[0]) )
                v17 = 0;
            }
            if ( pv[0] )
              CoTaskMemFree(pv[0]);
            if ( v17 )
            {
              v18 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                      (__int64)v25,
                      0,
                      (__int64)v11,
                      1);
              v5 = v18;
              if ( v18 < 0 )
              {
                v19 = (unsigned int)v18;
                v20 = 608LL;
                goto LABEL_32;
              }
            }
          }
          (*(void (__fastcall **)(SystemSettings::DataModel::CAutoplayDeviceHandler *))(*(_QWORD *)v11 + 16LL))(v11);
          v8 = v27;
        }
        v5 = -2147024882;
        v19 = 2147942414LL;
        v20 = 605LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\autoplay\\autoplay.cpp",
          (const char *)v19);
        if ( v11 )
          (*(void (__fastcall **)(SystemSettings::DataModel::CAutoplayDeviceHandler *))(*(_QWORD *)v11 + 16LL))(v11);
LABEL_37:
        if ( v27 )
        {
          CoTaskMemFree(v27);
          v27 = 0LL;
        }
        v28 = 0LL;
        v29 = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x24C,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\autoplay\\autoplay.cpp",
          (const char *)(unsigned int)v7);
      }
      v22 = v26;
      if ( v26 )
      {
        v26 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x249,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\autoplay\\autoplay.cpp",
        (const char *)(unsigned int)v6);
    }
    v23 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x241,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\autoplay\\autoplay.cpp",
      (const char *)(unsigned int)v4);
  }
  if ( v25 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v25);
  return v5;
}
