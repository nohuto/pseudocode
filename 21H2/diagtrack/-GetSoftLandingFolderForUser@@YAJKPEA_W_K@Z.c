/*
 * XREFs of ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x180146718
 * Callers:
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18009E3A8 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18007EB4C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007EB70 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800FFA34 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z @ 0x180117B44 (--$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z.c)
 *     ?GetSoftLandingFolderForUser@@YAJPEAXPEA_W_K@Z @ 0x180146814 (-GetSoftLandingFolderForUser@@YAJPEAXPEA_W_K@Z.c)
 *     IsWTSQueryUserTokenPresent @ 0x18014BB50 (IsWTSQueryUserTokenPresent.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetSoftLandingFolderForUser(ULONG SessionId, wchar_t *a2, void *a3)
{
  unsigned __int64 v6; // r8
  const char *v7; // r9
  unsigned int LastError; // ebx
  int SoftLandingFolderForUser; // eax
  __int64 (__fastcall *v10[3])(_QWORD); // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HANDLE phToken; // [rsp+50h] [rbp+18h] BYREF
  HANDLE v13; // [rsp+58h] [rbp+20h] BYREF

  phToken = a3;
  v10[1] = (__int64 (__fastcall *)(_QWORD))-2LL;
  if ( !(unsigned __int8)IsWTSQueryUserTokenPresent() )
    return 2147942527LL;
  phToken = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (__int64 *)&phToken,
    0LL);
  if ( !WTSQueryUserToken(SessionId, &phToken) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x3F,
                  (__int64)"onecoreuap\\shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
                  v7);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&phToken);
    return LastError;
  }
  SoftLandingFolderForUser = GetSoftLandingFolderForUser(phToken, (LPCWSTR)a2, v6);
  LastError = SoftLandingFolderForUser;
  if ( SoftLandingFolderForUser < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40,
      (__int64)"onecoreuap\\shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
      (const char *)(unsigned int)SoftLandingFolderForUser);
    if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      v13 = phToken;
      v10[0] = (__int64 (__fastcall *)(_QWORD))CloseHandle;
      wistd::invoke<int (*)(void *),void * &>(v10, &v13);
    }
    return LastError;
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&phToken);
  return 0LL;
}
