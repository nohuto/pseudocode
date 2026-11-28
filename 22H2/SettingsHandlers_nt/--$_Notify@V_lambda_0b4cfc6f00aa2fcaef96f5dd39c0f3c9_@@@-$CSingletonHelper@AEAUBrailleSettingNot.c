/*
 * XREFs of ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x180037560
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180021980 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 *     ?OnAsyncInitComplete@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAXXZ @ 0x180021F10 (-OnAsyncInitComplete@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAXXZ.c)
 *     ?SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z @ 0x180027C20 (-SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z.c)
 *     ?EnumerateInstalledDevices@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJXZ @ 0x180027CB8 (-EnumerateInstalledDevices@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180027DB0 (-AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z.c)
 *     ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180028418 (-ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23.c)
 *     ?RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800286E0 (-RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@GU-$c.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180028A78 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 *     ?Invoke@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18002A2B0 (-Invoke@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18002DE80 (-SetValue@CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18002E1E0 (-SetValue@CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x18002EC28 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     ?SetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x180030F50 (-SetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@EEAAJPEAUHSTRING__@@@Z.c)
 *     std::_Func_impl_no_alloc__lambda_6c505856dd0d7e1cbfb1215ee50d938d__void_long_::_Do_call @ 0x18003B310 (std--_Func_impl_no_alloc__lambda_6c505856dd0d7e1cbfb1215ee50d938d__void_long_--_Do_call.c)
 *     std::_Func_impl_no_alloc__lambda_6a29f5050d2a26123a9eaf56d7720d4e__void_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_::_Do_call @ 0x18003B3D0 (std--_Func_impl_no_alloc__lambda_6a29f5050d2a26123a9eaf56d7720d4e__void_enum_System_ea_18003B3D0.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800158B0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180015950 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // r12
  __int64 v3; // r13
  PSRWLOCK v4; // rsi
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r14
  _QWORD *i; // rax
  RTL_SRWLOCK *v8; // rbx
  __int64 v9; // rcx
  RTL_SRWLOCK *v10; // rbx
  const char *v11; // r9
  _QWORD *v12; // rbx
  unsigned __int64 v13; // rcx
  unsigned __int128 v14; // rax
  __int64 v15; // r8
  unsigned __int64 v16; // r15
  int v17; // eax
  RTL_SRWLOCK *v18; // rax
  _QWORD *v19; // [rsp+30h] [rbp-68h]
  PSRWLOCK v20; // [rsp+38h] [rbp-60h] BYREF
  PSRWLOCK v21; // [rsp+40h] [rbp-58h]
  __int64 v22; // [rsp+48h] [rbp-50h]
  __int64 v23; // [rsp+50h] [rbp-48h]
  unsigned __int64 v24; // [rsp+58h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+B0h] [rbp+18h] BYREF

  v2 = a2;
  v3 = a1;
  v4 = 0LL;
  v21 = 0LL;
  v5 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v6 = 0LL;
  v24 = 0LL;
LABEL_2:
  v20 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)(v3 + 96));
  for ( i = *(_QWORD **)(v3 + 24); i != (_QWORD *)(v3 + 24); i = (_QWORD *)*i )
  {
    v8 = (RTL_SRWLOCK *)(i - 1);
    v9 = 0LL;
    if ( !v5 )
    {
LABEL_7:
      v19 = i - 1;
      v10 = v8 + 3;
      AcquireSRWLockShared(v10);
      SRWLock = v10;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
        &v20,
        &SRWLock);
      if ( SRWLock )
        ReleaseSRWLockShared(SRWLock);
      if ( v3 != -96 )
        LeaveCriticalSection((LPCRITICAL_SECTION)(v3 + 96));
      try
      {
        v12 = v19;
        (*(void (__fastcall **)(_QWORD *, _QWORD))(*v19 + 8LL))(v19, *v2);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x5C7,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          v11);
        v3 = a1;
        v2 = a2;
        v6 = v24;
        v5 = v22;
        v4 = v21;
        v12 = v19;
      }
      if ( v5 == v6 )
      {
        v13 = v5 + 1;
        if ( v5 + 1 > 0xFFFFFFFE )
          goto LABEL_29;
        if ( v13 > v6 )
        {
          v14 = v6 * (unsigned __int128)2uLL;
          v15 = 2 * v6;
          if ( !is_mul_ok(v6, 2uLL) )
          {
            v15 = -1LL;
            DWORD2(v14) = -2147024362;
          }
          if ( SDWORD2(v14) < 0 )
            goto LABEL_29;
          v16 = v6 + 4096;
          if ( v15 - v6 <= 0x1000 )
            v16 = v15;
          if ( v13 > v16 )
            v16 = v5 + 1;
          if ( v16 > 0xFFFFFFFE )
            v16 = 4294967294LL;
          SRWLock = 0LL;
          if ( !is_mul_ok(v16, 8uLL) )
          {
            v17 = -2147024362;
            goto LABEL_28;
          }
          v17 = CTCoAllocPolicy::Realloc(
                  (IMalloc *)&SRWLock,
                  (v16 * (unsigned __int128)8uLL) >> 64,
                  v4,
                  8 * v16,
                  (void **)&SRWLock);
          if ( v17 < 0 )
            goto LABEL_29;
          v6 = v16;
          v24 = v16;
          v4 = SRWLock;
          v21 = SRWLock;
LABEL_28:
          if ( v17 < 0 )
          {
LABEL_29:
            if ( v20 )
              ReleaseSRWLockShared(v20);
            goto LABEL_37;
          }
        }
      }
      v22 = ++v5;
      v18 = &v4[v5 - 1];
      if ( v18 )
        v18->Ptr = v12;
      if ( v20 )
        ReleaseSRWLockShared(v20);
      goto LABEL_2;
    }
    while ( v4[v9].Ptr != v8 )
    {
      if ( ++v9 >= v5 )
        goto LABEL_7;
    }
  }
  if ( v3 != -96 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(v3 + 96));
LABEL_37:
  if ( v4 )
    CoTaskMemFree(v4);
}
