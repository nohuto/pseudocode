/*
 * XREFs of GetAssignedAccessTypeForUser @ 0x18022309C
 * Callers:
 *     IsUserAssignedAccessSingleApp @ 0x180223448 (IsUserAssignedAccessSingleApp.c)
 *     IsCurrentUserAssignedAccessMultiApp @ 0x1802234B8 (IsCurrentUserAssignedAccessMultiApp.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180017CA4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ @ 0x180223940 (-Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ.c)
 *     ?DoesTargetProfileExist@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NPEBG@Z @ 0x1802239F0 (-DoesTargetProfileExist@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NP.c)
 *     ?DoesGroupConfigExist@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NXZ @ 0x180223B44 (-DoesGroupConfigExist@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NXZ.c)
 *     ?IsGlobalProfileConfigured@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NXZ @ 0x180223C90 (-IsGlobalProfileConfigured@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA.c)
 *     ??0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x18022407C (--0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?GetAssignedAccessConfiguration@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAssignedAccessConfiguration@234@@Z @ 0x1802240FC (-GetAssignedAccessConfiguration@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAs.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_661bc23c674c805837064d315685ee67___ @ 0x180224164 (Windows--Internal--AssignedAccess--AssignedAccessConfigurationHelper--FindUserInfoIf__lambda_661.c)
 *     ??3@YAXPEAX@Z @ 0x180227184 (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetAssignedAccessTypeForUser(unsigned __int16 *a1, char a2, _DWORD *a3)
{
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *v6; // rdi
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *v7; // rbx
  int v8; // esi
  int v9; // eax
  struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *v10; // rcx
  int UserInfoIf__lambda_661bc23c674c805837064d315685ee67; // eax
  __int64 v12; // rax
  __int64 *v13; // rdi
  struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *v14; // rcx
  int v16; // eax
  struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *v17; // rcx
  int AssignedAccessConfiguration; // eax
  struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *v19; // rdi
  HSTRING_HEADER *v20; // rax
  int v21; // eax
  __int64 v22; // rdx
  __int64 *v23; // [rsp+20h] [rbp-60h] BYREF
  struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *v24; // [rsp+28h] [rbp-58h] BYREF
  struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *v25; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *v26; // [rsp+38h] [rbp-48h] BYREF
  const WCHAR *v27; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v28[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER v29; // [rsp+58h] [rbp-28h] BYREF
  __int64 v30; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v6 = (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *)operator new(0x20uLL);
  v7 = v6;
  *((_QWORD *)v6 + 3) = 0LL;
  *(_QWORD *)v6 = 0LL;
  *((_QWORD *)v6 + 1) = 0LL;
  *((_QWORD *)v6 + 2) = 0LL;
  if ( !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::Initialize(v6) )
  {
    v7 = 0LL;
    if ( *(_QWORD *)v6 )
    {
      CoTaskMemFree(*(LPVOID *)v6);
      *(_QWORD *)v6 = 0LL;
    }
    *((_QWORD *)v6 + 1) = 0LL;
    *((_QWORD *)v6 + 2) = 0LL;
    operator delete(v6);
    v6 = 0LL;
  }
  if ( !v6 )
  {
    v8 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_26;
  }
  if ( !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::DoesTargetProfileExist(v7, a1)
    && !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::DoesGroupConfigExist(v7)
    && !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::IsGlobalProfileConfigured(v7) )
  {
    *a3 = 0;
    v8 = 0;
    goto LABEL_26;
  }
  Windows::Internal::AssignedAccess::AAManagerHelper::AAManagerHelper((Windows::Internal::AssignedAccess::AAManagerHelper *)v28);
  *a3 = 0;
  if ( !a2 )
  {
    v27 = (const WCHAR *)a1;
    v25 = 0LL;
    AssignedAccessConfiguration = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessConfiguration(
                                    (Windows::Internal::AssignedAccess::AAManagerHelper *)v28,
                                    &v25);
    v8 = AssignedAccessConfiguration;
    if ( AssignedAccessConfiguration >= 0 )
    {
      v19 = v25;
      v23 = 0LL;
      v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v27);
      v21 = (*(__int64 (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *, PVOID, __int64 **))(*(_QWORD *)v19 + 96LL))(
              v19,
              v20[1].Reserved.Reserved1,
              &v23);
      v30 = 0LL;
      v8 = v21;
      if ( v21 >= 0 )
      {
        if ( !v23 )
        {
          v14 = v25;
LABEL_21:
          if ( v14 )
            (*(void (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *))(*(_QWORD *)v14 + 16LL))(v14);
          goto LABEL_23;
        }
        v21 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(*v23 + 80))(v23, a3);
        v8 = v21;
        if ( v21 >= 0 )
        {
          if ( v23 )
            (*(void (__fastcall **)(__int64 *))(*v23 + 16))(v23);
          v17 = v25;
          goto LABEL_50;
        }
        v22 = 218LL;
      }
      else
      {
        v22 = 216LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
        (const char *)(unsigned int)v21);
      if ( v23 )
        (*(void (__fastcall **)(__int64 *))(*v23 + 16))(v23);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD6,
        (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
        (const char *)(unsigned int)AssignedAccessConfiguration);
    }
    v10 = v25;
LABEL_37:
    if ( v10 )
      (*(void (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *))(*(_QWORD *)v10 + 16LL))(v10);
    goto LABEL_53;
  }
  v26 = a1;
  v24 = 0LL;
  v9 = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessConfiguration(
         (Windows::Internal::AssignedAccess::AAManagerHelper *)v28,
         &v24);
  v8 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBF,
      (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
      (const char *)(unsigned int)v9);
LABEL_14:
    v10 = v24;
    goto LABEL_37;
  }
  v23 = 0LL;
  UserInfoIf__lambda_661bc23c674c805837064d315685ee67 = Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_661bc23c674c805837064d315685ee67___(
                                                          &v26,
                                                          v24,
                                                          &v23);
  v8 = UserInfoIf__lambda_661bc23c674c805837064d315685ee67;
  if ( UserInfoIf__lambda_661bc23c674c805837064d315685ee67 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCB,
      (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
      (const char *)(unsigned int)UserInfoIf__lambda_661bc23c674c805837064d315685ee67);
    if ( !v23 )
      goto LABEL_14;
    v12 = *v23;
LABEL_18:
    (*(void (**)(void))(v12 + 16))();
    goto LABEL_14;
  }
  v13 = v23;
  if ( !v23 )
  {
    v14 = v24;
    goto LABEL_21;
  }
  v16 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(*v23 + 80))(v23, a3);
  v8 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCE,
      (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
      (const char *)(unsigned int)v16);
    v12 = *v13;
    goto LABEL_18;
  }
  (*(void (__fastcall **)(__int64 *))(*v13 + 16))(v13);
  v17 = v24;
LABEL_50:
  if ( v17 )
    (*(void (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *))(*(_QWORD *)v17 + 16LL))(v17);
  v8 = 0;
LABEL_53:
  if ( v8 >= 0 )
  {
LABEL_23:
    v8 = 0;
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x33,
    (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
    (const char *)(unsigned int)v8);
LABEL_24:
  if ( v28[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v28[0] + 16LL))(v28[0]);
LABEL_26:
  if ( v7 )
  {
    if ( *(_QWORD *)v7 )
    {
      CoTaskMemFree(*(LPVOID *)v7);
      *(_QWORD *)v7 = 0LL;
    }
    *((_QWORD *)v7 + 1) = 0LL;
    *((_QWORD *)v7 + 2) = 0LL;
    operator delete(v7);
  }
  return (unsigned int)v8;
}
