/*
 * XREFs of ?CanCallerAccessFileContents@EdpHelpers@@YAJPEAUIShellItem@@@Z @ 0x1802B757C
 * Callers:
 *     ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x1802B85B0 (-GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802B8D58 (-IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x18057850C (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall EdpHelpers::CanCallerAccessFileContents(struct IShellItem *this, struct IShellItem *a2)
{
  __int64 v3; // rcx
  int CallingProcessHandle; // ebx
  DWORD ProcessId; // esi
  char *v7; // rcx
  int ContextForProcess; // eax
  unsigned int v9; // ebx
  int EnterpriseId; // eax
  __int64 v11; // rdx
  HANDLE Process; // [rsp+20h] [rbp-30h] BYREF
  DWORD v13; // [rsp+28h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  if ( !(unsigned int)EdpGetIsManaged(this) )
    return 0LL;
  Process = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(v3, 0LL, &Process);
  if ( CallingProcessHandle < 0 )
    ProcessId = v13;
  else
    ProcessId = GetProcessId(Process);
  v7 = (char *)Process;
  Process = 0LL;
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  if ( CallingProcessHandle < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      219LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      (const char *)(unsigned int)CallingProcessHandle);
    return 0LL;
  }
  v14 = 0LL;
  ContextForProcess = EdpGetContextForProcess(ProcessId, &v14);
  v9 = ContextForProcess;
  if ( ContextForProcess >= 0 )
  {
    pv = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    EnterpriseId = IShellItem_GetEnterpriseId(this, (unsigned __int16 **)&pv);
    v9 = EnterpriseId;
    if ( EnterpriseId >= 0 )
    {
      EnterpriseId = EdpIsContextExemptOrEnlightenedAllowed(pv, v14, &v13);
      v9 = EnterpriseId;
      if ( EnterpriseId >= 0 )
      {
        if ( v13 == 1 )
        {
          v9 = 0;
          goto LABEL_22;
        }
        EnterpriseId = EdpCheckAccessForContext(pv, v14, &v13);
        v9 = EnterpriseId;
        if ( EnterpriseId >= 0 )
        {
          v9 = v13 != 1 ? 0x80070005 : 0;
LABEL_22:
          if ( pv )
            CoTaskMemFree(pv);
          goto LABEL_24;
        }
        v11 = 239LL;
      }
      else
      {
        v11 = 232LL;
      }
    }
    else
    {
      v11 = 229LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      (const char *)(unsigned int)EnterpriseId);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE2,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
    (const char *)(unsigned int)ContextForProcess);
LABEL_24:
  if ( v14 )
    EdpFreeContext(v14);
  return v9;
}
