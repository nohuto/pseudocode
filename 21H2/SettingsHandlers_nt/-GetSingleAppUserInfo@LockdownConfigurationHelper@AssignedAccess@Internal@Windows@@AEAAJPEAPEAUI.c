/*
 * XREFs of ?GetSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAssignedAccessUserInfo@234@@Z @ 0x18015C338
 * Callers:
 *     ?GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@0PEAW4ConfigSource@234@@Z @ 0x18015C128 (-GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV-$Native.c)
 *     ?IsAssignedAccessPolicySet@LockdownPolicyHelper@@SA_NPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x18015FAD8 (-IsAssignedAccessPolicySet@LockdownPolicyHelper@@SA_NPEAVLockdownConfigurationHelper@AssignedAcc.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??Evector_iterator_nothrow@?$vector_range_nothrow@U?$IVectorView@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QEAAAEAV012@XZ @ 0x18015E220 (--Evector_iterator_nothrow@-$vector_range_nothrow@U-$IVectorView@PEAVAssignedAccessUserInfo@Assi.c)
 *     ??$GetRangeNoThrow@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@wil@@YA?AV?$vector_range_nothrow@U?$IVectorView@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@Collections@Foundation@Windows@@@0@PEAU?$IVectorView@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@Collections@Foundation@Windows@@PEAJ@Z @ 0x18015E340 (--$GetRangeNoThrow@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@wil@@YA-AV-$vect.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetSingleAppUserInfo(
        Windows::Internal::AssignedAccess::LockdownConfigurationHelper *this,
        struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo **a2)
{
  __int64 v3; // rcx
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rcx
  int v7; // eax
  __int64 *v8; // rbx
  int v9; // ecx
  int v10; // edi
  struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // rcx
  __int64 *v16; // [rsp+20h] [rbp-40h] BYREF
  int v17; // [rsp+28h] [rbp-38h]
  __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  int v19; // [rsp+38h] [rbp-28h]
  int *v20; // [rsp+40h] [rbp-20h]
  __int64 v21; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  int v23; // [rsp+80h] [rbp+20h] BYREF
  __int64 v24; // [rsp+88h] [rbp+28h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)this;
  v24 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 80LL))(v3, &v24);
  v5 = v4;
  if ( v4 >= 0 )
  {
    wil::GetRangeNoThrow<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>(&v18, v24);
    if ( *v20 >= 0 && v19 )
    {
      v6 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v18 + 48LL))(v18, 0LL, &v21);
      *v20 = v7;
    }
    v8 = &v18;
    v16 = &v18;
    v9 = 0;
    v17 = 0;
    v10 = v19;
    while ( *(int *)v8[2] >= 0 && v9 != v10 )
    {
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8[4] + 80LL))(v8[4], &v23) >= 0 && v23 == 1 )
      {
        v12 = (struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *)v8[4];
        if ( v12 )
        {
          (*(void (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *))(*(_QWORD *)v12 + 8LL))(v12);
          v12 = (struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *)v8[4];
        }
        *a2 = v12;
        v13 = v21;
        if ( v21 )
        {
          v21 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        if ( v24 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
        return 0LL;
      }
      wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>>::vector_iterator_nothrow::operator++(&v16);
      v9 = v17;
      v8 = v16;
    }
    v15 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    if ( v24 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
      (const char *)(unsigned int)v4);
    if ( v24 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x45,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
