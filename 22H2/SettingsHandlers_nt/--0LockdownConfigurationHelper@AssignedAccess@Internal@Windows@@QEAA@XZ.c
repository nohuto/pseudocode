/*
 * XREFs of ??0LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x18015B224
 * Callers:
 *     ??0CLockdownAppSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18015B9F8 (--0CLockdownAppSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18015C978 (-InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??0CLockdownMgmtSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18015D828 (--0CLockdownMgmtSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?InitializeFromAAManager@CLockdownMgmtSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18015DB90 (-InitializeFromAAManager@CLockdownMgmtSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??0CLockdownUserSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18015E298 (--0CLockdownUserSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?InitializeFromAAManager@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18015E8D0 (-InitializeFromAAManager@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@UIAssignedAccessManager@AssignedAccess@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIAssignedAccessManager@AssignedAccess@Internal@1@@Z @ 0x18015D4C8 (--$ActivateInstance@UIAssignedAccessManager@AssignedAccess@Internal@Windows@@@Foundation@Windows.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
Windows::Internal::AssignedAccess::LockdownConfigurationHelper *__fastcall Windows::Internal::AssignedAccess::LockdownConfigurationHelper::LockdownConfigurationHelper(
        Windows::Internal::AssignedAccess::LockdownConfigurationHelper *this)
{
  __int64 *v2; // rbx
  HRESULT v3; // eax
  HSTRING v4; // rsi
  __int64 v5; // rcx
  int v6; // eax
  wil::details::in1diag3 *v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rcx
  int v10; // eax
  HSTRING_HEADER v12; // [rsp+28h] [rbp-30h] BYREF
  HSTRING v13; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)this = 0LL;
  v2 = (__int64 *)((char *)this + 8);
  *((_QWORD *)this + 1) = 0LL;
  v13 = 0LL;
  v3 = WindowsCreateStringReference(L"Windows.Internal.AssignedAccess.AssignedAccessManager", 0x35u, &v12, &v13);
  if ( v3 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v3);
    goto LABEL_11;
  }
  v4 = v13;
  v5 = *v2;
  if ( *v2 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = Windows::Foundation::ActivateInstance<Windows::Internal::AssignedAccess::IAssignedAccessManager>(v4, v2);
  v7 = retaddr;
  if ( v6 < 0 )
  {
LABEL_11:
    wil::details::in1diag3::Throw_Hr(
      v7,
      (void *)0xE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
      (const char *)(unsigned int)v6);
    JUMPOUT(0x18015B33FLL);
  }
  v8 = *v2;
  v9 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = (*(__int64 (__fastcall **)(__int64, Windows::Internal::AssignedAccess::LockdownConfigurationHelper *))(*(_QWORD *)v8 + 56LL))(
          v8,
          this);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
      (const char *)(unsigned int)v10);
    __debugbreak();
  }
  return this;
}
