/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180090464
 * Callers:
 *     ??$BlockOnCompletionAndGetResults@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@U1234@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@U?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180090154 (--$BlockOnCompletionAndGetResults@PEAU-$IVectorView@PEAVWebAccount@Credentials@Security@Windows@.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180016200 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x180085180 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>>(
        int (__fastcall ***a1)(__int64, GUID *, __int64 *),
        DWORD a2,
        __int64 a3)
{
  _DWORD *v5; // rbx
  int ApartmentType; // edi
  HANDLE Event; // rax
  signed int LastError; // eax
  __int64 v9; // rax
  DWORD v10; // r9d
  HWND v11; // rcx
  char v12; // bl
  signed int v13; // eax
  int (__fastcall **v14)(__int64, GUID *, __int64 *); // rbx
  __int64 *v15; // rax
  int (__fastcall **v16)(__int64, GUID *, __int64 *); // rbx
  __int64 *v17; // rax
  __int64 v18; // rcx
  _DWORD *v19; // rcx
  APTTYPE lpdwindex; // [rsp+20h] [rbp-40h]
  APTTYPEQUALIFIER v22; // [rsp+28h] [rbp-38h]
  DWORD dwindex; // [rsp+30h] [rbp-30h] BYREF
  __int64 v24; // [rsp+38h] [rbp-28h] BYREF
  _DWORD *v25; // [rsp+40h] [rbp-20h]
  int (__fastcall ***v26)(__int64, GUID *, __int64 *); // [rsp+48h] [rbp-18h]
  HANDLE Handles[2]; // [rsp+50h] [rbp-10h] BYREF
  APTTYPE pAptType; // [rsp+90h] [rbp+30h] BYREF
  __int64 v29; // [rsp+A0h] [rbp+40h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+A8h] [rbp+48h] BYREF

  v29 = a3;
  v26 = a1;
  if ( a1 )
    ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(*a1)[1])(a1);
  v25 = 0LL;
  v5 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v5 )
  {
    ApartmentType = -2147024882;
    LODWORD(v29) = -2147024882;
    goto LABEL_48;
  }
  *(_QWORD *)v5 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceInformationCollection *>::`vftable';
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(v5 + 2));
  v5[11] = 1;
  *(_QWORD *)v5 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>,Microsoft::WRL::FtmBase>::`vftable'{for `Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>'};
  *((_QWORD *)v5 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)v5 = off_1802542E8;
  *((_QWORD *)v5 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v5[12] = 0;
  *((_QWORD *)v5 + 7) = 0LL;
  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  *((_QWORD *)v5 + 7) = Event;
  if ( Event )
  {
    ApartmentType = 0;
  }
  else
  {
    LastError = GetLastError();
    ApartmentType = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      ApartmentType = LastError;
  }
  v9 = *(_QWORD *)v5;
  if ( ApartmentType >= 0 )
  {
    (*(void (__fastcall **)(_DWORD *))(v9 + 8))(v5);
    v25 = v5;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v5 + 16LL))(v5);
    ApartmentType = 0;
  }
  else
  {
    (*(void (__fastcall **)(_DWORD *))(v9 + 16))(v5);
  }
  LODWORD(v29) = ApartmentType;
  if ( ApartmentType >= 0 )
  {
    ApartmentType = ((__int64 (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *), _DWORD *))(*a1)[6])(
                      a1,
                      v25);
    LODWORD(v29) = ApartmentType;
    if ( ApartmentType >= 0 )
    {
      v11 = (HWND)*((_QWORD *)v25 + 7);
      Handles[0] = v11;
      Handles[1] = 0LL;
      v12 = 0;
      if ( a2 == -1 )
      {
        if ( (unsigned int)SHProcessMessagesUntilEventsEx(v11, Handles, 1u, v10, lpdwindex, v22) == -1 )
        {
          ApartmentType = -2147467259;
LABEL_35:
          LODWORD(v29) = ApartmentType;
          goto LABEL_36;
        }
      }
      else
      {
        if ( a2 != -2 )
          goto LABEL_30;
        ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
        LODWORD(v29) = ApartmentType;
        if ( ApartmentType < 0 )
        {
LABEL_36:
          v24 = 0LL;
          if ( v12 )
          {
            v14 = *a1;
            v15 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v24);
            if ( (*v14)((__int64)a1, &GUID_00000036_0000_0000_c000_000000000046, v15) >= 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 72LL))(v24);
            ApartmentType = v29;
          }
          if ( ApartmentType >= 0 && v25[12] != 1 )
          {
            if ( v24
              || (v16 = *a1,
                  v17 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v24),
                  (*v16)((__int64)a1, &GUID_00000036_0000_0000_c000_000000000046, v17) >= 0) )
            {
              (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 64LL))(v24, &v29);
            }
            ApartmentType = v29;
          }
          v18 = v24;
          if ( v24 )
          {
            v24 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
            ApartmentType = v29;
          }
          goto LABEL_48;
        }
        if ( pAptType == APTTYPE_STA && pAptQualifier == APTTYPEQUALIFIER_APPLICATION_STA )
        {
          a2 = 0;
          goto LABEL_30;
        }
        if ( WaitForMultipleObjectsEx(1u, Handles, 0, 0xFFFFFFFF, 0) == -1 )
        {
          v13 = GetLastError();
          ApartmentType = (unsigned __int16)v13 | 0x80070000;
          if ( v13 <= 0 )
            ApartmentType = v13;
          LODWORD(v29) = ApartmentType;
          goto LABEL_30;
        }
      }
      ApartmentType = v29;
LABEL_30:
      if ( ApartmentType < 0 )
        goto LABEL_36;
      if ( a2 + 2 <= 1 )
        goto LABEL_36;
      ApartmentType = CoWaitForMultipleHandles(a2, 0xFFFFFFFF, 1u, Handles, &dwindex);
      LODWORD(v29) = ApartmentType;
      if ( ApartmentType < 0 || !dwindex )
        goto LABEL_36;
      ApartmentType = -2147023673;
      v12 = 1;
      goto LABEL_35;
    }
  }
LABEL_48:
  v19 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  if ( a1 )
    ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(*a1)[2])(a1);
  return (unsigned int)ApartmentType;
}
