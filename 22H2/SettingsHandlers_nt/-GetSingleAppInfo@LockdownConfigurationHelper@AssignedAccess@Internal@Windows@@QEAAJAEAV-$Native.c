/*
 * XREFs of ?GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@0PEAW4ConfigSource@234@@Z @ 0x18015B348
 * Callers:
 *     ?InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18015C978 (-InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InitializeFromAAManager@CLockdownMgmtSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18015DB90 (-InitializeFromAAManager@CLockdownMgmtSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InitializeFromAAManager@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18015E8D0 (-InitializeFromAAManager@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18005AF70 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800601F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180060754 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?GetSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAssignedAccessUserInfo@234@@Z @ 0x18015B558 (-GetSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUI.c)
 *     ?GetAumidForSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAUIAssignedAccessUserInfo@234@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@@Z @ 0x18015B738 (-GetAumidForSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJ.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetSingleAppInfo(
        Windows::Internal::AssignedAccess::LockdownConfigurationHelper *this,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  int v8; // ebx
  int SingleAppUserInfo; // eax
  int v10; // edi
  struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *v11; // rbx
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  HSTRING v15; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned __int64 v17; // r9
  __int64 v19; // rdx
  HSTRING string; // [rsp+20h] [rbp-18h] BYREF
  struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *v21; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(a2, 0LL);
  if ( v8 < 0 )
  {
    v19 = 46LL;
    goto LABEL_29;
  }
  StringCchCopyNW(*(char **)a2, 1LL, (char *)&pszDefault, 0LL);
  *(_QWORD *)(a2 + 8) = 0LL;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(a3, 0LL);
  if ( v8 < 0 )
  {
    v19 = 47LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  StringCchCopyNW(*(char **)a3, 1LL, (char *)&pszDefault, 0LL);
  *(_QWORD *)(a3 + 8) = 0LL;
  *a4 = 0;
  v21 = 0LL;
  SingleAppUserInfo = Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetSingleAppUserInfo(this, &v21);
  v10 = SingleAppUserInfo;
  v11 = v21;
  if ( SingleAppUserInfo < 0 )
  {
    v12 = 50LL;
LABEL_21:
    v17 = (unsigned int)SingleAppUserInfo;
    goto LABEL_22;
  }
  if ( !v21 )
  {
LABEL_23:
    v10 = 0;
    goto LABEL_24;
  }
  SingleAppUserInfo = (*(__int64 (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *, _DWORD *))(*(_QWORD *)v21 + 72LL))(
                        v21,
                        a4);
  v10 = SingleAppUserInfo;
  if ( SingleAppUserInfo < 0 )
  {
    v12 = 52LL;
    goto LABEL_21;
  }
  string = 0LL;
  v13 = (*(__int64 (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *, HSTRING *))(*(_QWORD *)v11 + 48LL))(
          v11,
          &string);
  v10 = v13;
  if ( v13 < 0 )
  {
    v14 = 93LL;
    goto LABEL_10;
  }
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          a2,
          StringRawBuffer,
          0xFFFFFFFFFFFFFFFFuLL);
  v10 = v13;
  if ( v13 < 0 )
  {
    v14 = 94LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
      (const char *)(unsigned int)v13);
    v15 = string;
    if ( string )
      WindowsDeleteString(string);
    goto LABEL_17;
  }
  v15 = string;
  if ( string )
    WindowsDeleteString(string);
  v10 = 0;
LABEL_17:
  if ( v10 >= 0 )
  {
    SingleAppUserInfo = Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetAumidForSingleAppUserInfo(
                          v15,
                          v11,
                          a3);
    v10 = SingleAppUserInfo;
    if ( SingleAppUserInfo < 0 )
    {
      v12 = 54LL;
      goto LABEL_21;
    }
    goto LABEL_23;
  }
  v17 = (unsigned int)v10;
  v12 = 53LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
    (const char *)v17);
LABEL_24:
  if ( v11 )
    (*(void (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)v10;
}
