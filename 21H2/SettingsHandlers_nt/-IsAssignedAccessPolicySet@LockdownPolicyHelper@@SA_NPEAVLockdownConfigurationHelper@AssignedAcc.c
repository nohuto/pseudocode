/*
 * XREFs of ?IsAssignedAccessPolicySet@LockdownPolicyHelper@@SA_NPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x18015FAD8
 * Callers:
 *     ?get_IsSetByGroupPolicy@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18015CB90 (-get_IsSetByGroupPolicy@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18015E760 (-get_IsSetByGroupPolicy@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18015F1F0 (-get_IsSetByGroupPolicy@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAssignedAccessUserInfo@234@@Z @ 0x18015C338 (-GetSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUI.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall LockdownPolicyHelper::IsAssignedAccessPolicySet(
        struct Windows::Internal::AssignedAccess::LockdownConfigurationHelper *a1)
{
  char v2; // di
  int SingleAppUserInfo; // eax
  int v4; // esi
  __int64 v5; // rax
  struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *v6; // rbx
  int v7; // eax
  bool v9; // si
  int v10; // eax
  int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *v13; // [rsp+48h] [rbp+10h] BYREF
  int v14; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v14 = 0;
  v13 = 0LL;
  SingleAppUserInfo = Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetSingleAppUserInfo(a1, &v13);
  v4 = SingleAppUserInfo;
  if ( SingleAppUserInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
      (const char *)(unsigned int)SingleAppUserInfo);
    if ( !v13 )
      goto LABEL_9;
    v5 = *(_QWORD *)v13;
    goto LABEL_4;
  }
  v6 = v13;
  if ( v13 )
  {
    v7 = (*(__int64 (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *, int *))(*(_QWORD *)v13 + 72LL))(
           v13,
           &v14);
    v4 = v7;
    if ( v7 >= 0 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *))(*(_QWORD *)v6 + 16LL))(v6);
      v4 = 0;
LABEL_9:
      if ( v4 < 0 )
        goto LABEL_12;
      goto LABEL_10;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
      (const char *)(unsigned int)v7);
    v5 = *(_QWORD *)v6;
LABEL_4:
    (*(void (**)(void))(v5 + 16))();
    goto LABEL_9;
  }
LABEL_10:
  if ( v14 > 1 )
    return 1;
LABEL_12:
  v9 = 0;
  v10 = (*(__int64 (__fastcall **)(_QWORD, struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo **))(**(_QWORD **)a1 + 56LL))(
          *(_QWORD *)a1,
          &v13);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v9 = (_BYTE)v13 != 0;
    v11 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
      (const char *)(unsigned int)v10);
  }
  if ( v11 >= 0 )
    return v9;
  return v2;
}
