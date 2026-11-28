/*
 * XREFs of ?DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4PackageOrigin@@@Z @ 0x18023F2D0
 * Callers:
 *     ?DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@@@Z @ 0x1801C1CD8 (-DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007EB70 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x18009C0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18009C768 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     IsGetPackageFullNamePresent @ 0x18014C590 (IsGetPackageFullNamePresent.c)
 *     IsGetStagedPackageOriginPresent @ 0x18014C5E4 (IsGetStagedPackageOriginPresent.c)
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1801BFC6C (--1-$unique_storage@U-$handle_null_only_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details.c)
 *     ?GetRpcCallerPid@ApiServer@Diagnostics@Microsoft@@IEAAJAEAK@Z @ 0x18023F7AC (-GetRpcCallerPid@ApiServer@Diagnostics@Microsoft@@IEAAJAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ApiServer::DetermineRpcCallerOrigin(
        Microsoft::Diagnostics::ApiServer *this,
        enum PackageOrigin *a2)
{
  __int64 v3; // rdx
  unsigned int RpcCallerPid; // ebx
  Microsoft::Diagnostics::ApiServer *v5; // rcx
  HANDLE v6; // rbx
  const char *v7; // r9
  WCHAR *v8; // r8
  LONG StagedPackageOrigin; // eax
  __int64 v10; // rdx
  PWSTR *v11; // rax
  const WCHAR *v12; // rcx
  UINT32 packageFullNameLength; // [rsp+20h] [rbp-40h] BYREF
  DWORD dwProcessId[2]; // [rsp+28h] [rbp-38h] BYREF
  PWSTR packageFullName[2]; // [rsp+30h] [rbp-30h] BYREF
  UINT32 v17; // [rsp+40h] [rbp-20h]
  unsigned __int64 v18; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  if ( IsGetPackageFullNamePresent() )
  {
    if ( !IsGetStagedPackageOriginPresent() )
    {
      v3 = 211LL;
      goto LABEL_3;
    }
    *a2 = PackageOrigin_Unknown;
    dwProcessId[0] = 0;
    RpcCallerPid = Microsoft::Diagnostics::ApiServer::GetRpcCallerPid(v5, dwProcessId);
    if ( (RpcCallerPid & 0x80000000) != 0 )
    {
      v3 = 216LL;
      goto LABEL_4;
    }
    v6 = OpenProcess(0x1000u, 0, dwProcessId[0]);
    *(_QWORD *)dwProcessId = v6;
    if ( v6 )
    {
      std::wstring::wstring((__int64)packageFullName, 0x80uLL, 0);
      packageFullNameLength = v17;
      v8 = (WCHAR *)packageFullName;
      if ( v18 >= 8 )
        v8 = packageFullName[0];
      StagedPackageOrigin = GetPackageFullName(v6, &packageFullNameLength, v8);
      RpcCallerPid = StagedPackageOrigin;
      if ( StagedPackageOrigin >= 0 )
      {
        v11 = packageFullName;
        if ( v18 >= 8 )
          v11 = (PWSTR *)packageFullName[0];
        if ( !*(_WORD *)v11 )
          goto LABEL_23;
        std::wstring::resize((char *)packageFullName, packageFullNameLength);
        v12 = (const WCHAR *)packageFullName;
        if ( v18 >= 8 )
          v12 = packageFullName[0];
        StagedPackageOrigin = GetStagedPackageOrigin(v12, a2);
        RpcCallerPid = StagedPackageOrigin;
        if ( StagedPackageOrigin >= 0 )
        {
LABEL_23:
          std::wstring::_Tidy_deallocate((char **)packageFullName);
          RpcCallerPid = 0;
          goto LABEL_24;
        }
        v10 = 230LL;
      }
      else
      {
        v10 = 224LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
        (const char *)(unsigned int)StagedPackageOrigin);
      std::wstring::_Tidy_deallocate((char **)packageFullName);
    }
    else
    {
      RpcCallerPid = wil::details::in1diag3::Return_GetLastError(
                       retaddr,
                       (void *)0xDB,
                       (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
                       v7);
    }
LABEL_24:
    wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((__int64 *)dwProcessId);
    return RpcCallerPid;
  }
  v3 = 210LL;
LABEL_3:
  RpcCallerPid = -2147024846;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v3,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
    (const char *)RpcCallerPid);
  return RpcCallerPid;
}
