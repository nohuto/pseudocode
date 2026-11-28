/*
 * XREFs of ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800AC9B8
 * Callers:
 *     ?SetSoftLandingEnabled@@YAJ_N@Z @ 0x1800AC214 (-SetSoftLandingEnabled@@YAJ_N@Z.c)
 *     ?InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x18021BFA8 (-InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV-$ComPtr@UIThemeManager2@@@WRL@Microsof.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180016200 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x180083FF0 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
        int (__fastcall ***a1)(__int64, GUID *, __int64 *),
        DWORD a2,
        __int64 a3)
{
  char *v5; // rax
  char *v6; // rbx
  _QWORD *v7; // rsi
  HANDLE Event; // rax
  signed int LastError; // eax
  signed int v10; // esi
  __int64 v11; // rax
  DWORD v12; // r9d
  HWND v13; // rcx
  char v14; // bl
  int (__fastcall **v15)(__int64, GUID *, __int64 *); // rbx
  __int64 *v16; // rax
  int (__fastcall **v17)(__int64, GUID *, __int64 *); // rbx
  __int64 *v18; // rax
  __int64 v19; // rcx
  unsigned int v20; // ebx
  APTTYPE lpdwindex; // [rsp+20h] [rbp-30h]
  APTTYPEQUALIFIER v23; // [rsp+28h] [rbp-28h]
  char *v24; // [rsp+30h] [rbp-20h]
  HANDLE pHandles[2]; // [rsp+40h] [rbp-10h] BYREF
  DWORD dwindex; // [rsp+80h] [rbp+30h] BYREF
  __int64 v27; // [rsp+90h] [rbp+40h] BYREF
  __int64 v28; // [rsp+98h] [rbp+48h] BYREF

  v27 = a3;
  if ( a1 )
    ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(*a1)[1])(a1);
  v24 = 0LL;
  v5 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    v7 = v5 + 8;
    Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(v5 + 8));
    *((_DWORD *)v6 + 11) = 1;
    *(_QWORD *)v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncActionCompletedHandler,Microsoft::WRL::FtmBase>::`vftable'{for `Windows::Foundation::IAsyncActionCompletedHandler'};
    *v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncActionCompletedHandler,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v6 = off_180256048;
    *v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncActionCompletedHandler,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_DWORD *)v6 + 12) = 0;
    *((_QWORD *)v6 + 7) = 0LL;
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    *((_QWORD *)v6 + 7) = Event;
    if ( Event )
    {
      v10 = 0;
    }
    else
    {
      LastError = GetLastError();
      v10 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v10 = LastError;
    }
    v11 = *(_QWORD *)v6;
    if ( v10 >= 0 )
    {
      (*(void (__fastcall **)(char *))(v11 + 8))(v6);
      v24 = v6;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 16LL))(v6);
      v10 = 0;
    }
    else
    {
      (*(void (__fastcall **)(char *))(v11 + 16))(v6);
    }
    LODWORD(v27) = v10;
    if ( v10 >= 0 )
    {
      LODWORD(v27) = ((__int64 (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *), char *))(*a1)[6])(
                       a1,
                       v24);
      if ( (int)v27 >= 0 )
      {
        v13 = (HWND)*((_QWORD *)v24 + 7);
        pHandles[0] = v13;
        pHandles[1] = 0LL;
        v14 = 0;
        if ( a2 == -1 && (unsigned int)SHProcessMessagesUntilEventsEx(v13, pHandles, 1u, v12, lpdwindex, v23) == -1 )
        {
          LODWORD(v27) = -2147467259;
        }
        else if ( (int)v27 >= 0 && a2 != -1 )
        {
          LODWORD(v27) = CoWaitForMultipleHandles(a2, 0xFFFFFFFF, 1u, pHandles, &dwindex);
          if ( (int)v27 >= 0 )
          {
            if ( dwindex )
            {
              LODWORD(v27) = -2147023673;
              v14 = 1;
            }
          }
        }
        v28 = 0LL;
        if ( v14 )
        {
          v15 = *a1;
          v16 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v28);
          if ( (*v15)((__int64)a1, &GUID_00000036_0000_0000_c000_000000000046, v16) >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 72LL))(v28);
        }
        if ( (int)v27 >= 0 && *((_DWORD *)v24 + 12) != 1 )
        {
          if ( v28
            || (v17 = *a1,
                v18 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v28),
                (*v17)((__int64)a1, &GUID_00000036_0000_0000_c000_000000000046, v18) >= 0) )
          {
            (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 64LL))(v28, &v27);
          }
        }
        v19 = v28;
        if ( v28 )
        {
          v28 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
      }
    }
  }
  else
  {
    LODWORD(v27) = -2147024882;
  }
  v20 = v27;
  if ( v24 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v24 + 16LL))(v24);
  if ( a1 )
    ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(*a1)[2])(a1);
  return v20;
}
