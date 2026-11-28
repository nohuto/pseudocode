/*
 * XREFs of ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x180369404
 * Callers:
 *     ?Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x18036923C (-Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18000DBA0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x180011940 (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180031718 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x1800B108C (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1803037B8 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___ @ 0x180368AA8 (shell--TaskScheduler--CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___--CSimpleRu.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x180368E90 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?_ScheduleLoadAppCommands@SettingsController@@AEAAJXZ @ 0x18036A37C (-_ScheduleLoadAppCommands@SettingsController@@AEAAJXZ.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x18036A6FC (-_ShowSystemAppCommands@SettingsController@@AEAAXXZ.c)
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x18036A7BC (-_StartTimers@SettingsController@@AEAAJXZ.c)
 *     ?_StopTimers@SettingsController@@AEAAXXZ @ 0x18036A9DC (-_StopTimers@SettingsController@@AEAAXXZ.c)
 */

__int64 __fastcall SettingsController::Initialize(SettingsController *this, struct SettingsUI *a2, struct AppInfo *a3)
{
  char *v3; // r15
  signed int v7; // ebp
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  bool v10; // cl
  int v11; // edx
  __int64 v12; // rdi
  _OWORD *v13; // rbx
  _OWORD *v14; // rax
  int v15; // eax
  __int64 v16; // rdi
  _QWORD *v17; // rax
  _QWORD *v18; // rbx
  __int64 v20; // [rsp+38h] [rbp-60h]
  __int128 v21; // [rsp+40h] [rbp-58h]
  __int64 v22; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+10h] BYREF

  v3 = (char *)this + 64;
  Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)this + 8, (volatile signed __int32 *)a3);
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 7, *((_QWORD *)a2 + 28));
  v7 = CSafeElementProxy::Initialize(this, a2);
  if ( v7 >= 0 )
  {
    CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 184);
    *((_QWORD *)this + 24) = a2;
    v7 = DirectUI::Element::AddListener(a2, (SettingsController *)((char *)this + 184));
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::AddListener(
             a2,
             (struct DirectUI::IElementListener *)(((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
      if ( v7 >= 0 )
      {
        v8 = StrToID(L"eApplicationPaneEmpty");
        Descendent = DirectUI::Element::FindDescendent(a2, v8);
        *((_QWORD *)this + 10) = Descendent;
        v7 = Descendent == 0LL ? 0x80004005 : 0;
      }
    }
    else
    {
      *((_QWORD *)this + 24) = 0LL;
    }
  }
  v10 = CompareStringOrdinal(
          *(LPCWCH *)(*(_QWORD *)v3 + 72LL),
          -1,
          L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
          -1,
          1) == 2
     || CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)v3 + 72LL), -1, L"Windows.UI.Search", -1, 1) == 2;
  *((_BYTE *)this + 72) = v10;
  if ( v7 >= 0 )
  {
    v11 = *(_DWORD *)(*(_QWORD *)v3 + 16LL);
    if ( v11 == 1 )
    {
      if ( !v10 )
      {
        if ( (int)SettingsController::_StartTimers(this) >= 0 )
        {
          LODWORD(v20) = 0;
          v12 = 0LL;
          *(_QWORD *)&v21 = this;
          *((_QWORD *)&v21 + 1) = SettingsController::OnDismissCommand;
          v13 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v14 = 0LL;
          if ( v13 )
          {
            Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v13);
            v12 = (__int64)v13;
            v13[1] = v21;
            *(_QWORD *)v13 = &off_180464808;
            v14 = v13;
            *((_QWORD *)v13 + 4) = v20;
          }
          v23 = v12;
          if ( v14 )
            v15 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 7) + 168LL))(
                    *((_QWORD *)this + 7),
                    v12);
          else
            v15 = -2147024882;
          if ( v15 < 0
            || (int)shell::TaskScheduler::CreateInstance(&stru_180520418, (struct TaskScheduler **)this + 25) < 0 )
          {
            goto LABEL_29;
          }
          v16 = *((_QWORD *)this + 25);
          v22 = *((_QWORD *)a3 + 3);
          v17 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
          v18 = v17
              ? shell::TaskScheduler::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___(
                  v17,
                  &v22)
              : 0LL;
          if ( v18 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD *, __int64, __int64, int))(**(_QWORD **)(v16 + 16) + 24LL))(
              *(_QWORD *)(v16 + 16),
              v18,
              v16,
              v16,
              0x10000000);
            (*(void (__fastcall **)(_QWORD *))(*v18 + 16LL))(v18);
          }
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      (__int64)this + 136,
                      (__int64)L"ms-windows-store:Review?PFN=%s",
                      *(_QWORD *)(*(_QWORD *)v3 + 152LL)) < 0
            || (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      (__int64)this + 160,
                      (__int64)L"ms-windows-store:PDP?PFN=%s&anchor=Details",
                      *(_QWORD *)(*(_QWORD *)v3 + 152LL)) < 0 )
          {
LABEL_29:
            SettingsController::_StopTimers(this);
          }
          else
          {
            SettingsController::_ScheduleLoadAppCommands(this);
            *((_BYTE *)a2 + 240) = 0;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        }
        return (unsigned int)v7;
      }
    }
    else if ( !v11 )
    {
      return (unsigned int)v7;
    }
    SettingsController::_ShowSystemAppCommands(this);
    *((_QWORD *)a2 + 31) = *((_QWORD *)this + 16);
  }
  return (unsigned int)v7;
}
