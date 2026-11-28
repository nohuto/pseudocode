/*
 * XREFs of ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K@Z @ 0x1801798F4
 * Callers:
 *     ?SetValue@TaskbarFeedsViewMode@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801753B0 (-SetValue@TaskbarFeedsViewMode@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Window.c)
 *     ?SetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180176120 (-SetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Wi.c)
 *     ?SetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801777E0 (-SetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ @ 0x180179280 (-EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?GetFeedsViewMode@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA?AW4FeedsViewMode@@XZ @ 0x180179BA4 (-GetFeedsViewMode@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA-AW4FeedsViewMode@@XZ.c)
 *     ?EnsureFeedsSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x180179C74 (-EnsureFeedsSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 *     ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x180179E10 (-EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 *     ??$FeedsSettingChanged@AEBQEBGAEBQEBGHHAEBJ@FeedsSettingsTelemetry@@SAXAEBQEBG0$$QEAH1AEBJ@Z @ 0x18017A20C (--$FeedsSettingChanged@AEBQEBGAEBQEBGHHAEBJ@FeedsSettingsTelemetry@@SAXAEBQEBG0$$QEAH1AEBJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *a1,
        int a2,
        unsigned int a3)
{
  int v5; // eax
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v6; // rcx
  unsigned int v7; // esi
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  __int64 v13; // rdx
  int FeedsViewMode; // esi
  int v15; // eax
  int v16; // ecx
  _DWORD *v17; // rdi
  _DWORD *v18; // rax
  _DWORD *v19; // rsi
  _DWORD *v20; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v21; // rcx
  __int128 v22; // xmm0
  DWORD CurrentThreadId; // eax
  int v24; // [rsp+30h] [rbp-28h] BYREF
  __int64 v25; // [rsp+38h] [rbp-20h]
  __int128 v26; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v28; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v29; // [rsp+78h] [rbp+20h] BYREF

  v28 = a1;
  v5 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureTrayWindow(a1);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
      (const char *)(unsigned int)v5);
    return v7;
  }
  v9 = a2 - 2;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      v11 = v10 - 6;
      if ( v11 )
      {
        if ( v11 == 2 )
        {
          v12 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureFeedsSettingsBroker(v6);
          if ( v12 < 0 )
          {
            v13 = 297LL;
LABEL_15:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v13,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
              (const char *)(unsigned int)v12);
            return (unsigned int)v12;
          }
          FeedsViewMode = SystemSettings::Taskbar::TaskbarSettingsSingleton::GetFeedsViewMode();
          if ( FeedsViewMode != a3 )
          {
            v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_180342A60 + 64LL))(qword_180342A60, a3);
            v29 = a3;
            v12 = v15;
            LODWORD(v28) = v15;
            v24 = FeedsViewMode;
            FeedsSettingsTelemetry::FeedsSettingChanged<unsigned short const * const &,unsigned short const * const &,int,int,long const &>(
              v16,
              (unsigned int)off_1802787A8,
              (unsigned int)&v24,
              (unsigned int)&v29,
              (__int64)&v28);
            if ( v12 < 0 )
            {
              v13 = 310LL;
              goto LABEL_15;
            }
            SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"TraySettings");
          }
        }
      }
      else
      {
        v12 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureMyPeopleSettingsBroker(v6);
        if ( v12 < 0 )
        {
          v13 = 289LL;
          goto LABEL_15;
        }
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1803429D8 + 72LL))(qword_1803429D8, a3);
        if ( v12 < 0 )
        {
          v13 = 290LL;
          goto LABEL_15;
        }
      }
    }
  }
  else
  {
    DWORD2(v26) = a3;
    v17 = 0LL;
    *(_QWORD *)&v26 = &SystemSettings::Taskbar::g_TaskbarSettingsSingleton;
    v25 = 0LL;
    v18 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v19 = 0LL;
    v20 = v18;
    if ( v18 )
    {
      v21 = Microsoft::WRL::Details::ModuleBase::module_;
      v18[3] = 1;
      *(_QWORD *)v18 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
      if ( v21 )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v21 + 8LL))(v21);
      v22 = v26;
      v17 = v20;
      *(_QWORD *)v20 = off_180269538;
      v19 = v20;
      *((_OWORD *)v20 + 1) = v22;
    }
    CurrentThreadId = GetCurrentThreadId();
    SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
    if ( v19 )
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return 0LL;
}
