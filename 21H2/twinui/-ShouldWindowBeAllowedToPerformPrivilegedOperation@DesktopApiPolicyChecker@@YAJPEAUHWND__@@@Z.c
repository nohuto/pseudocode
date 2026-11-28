/*
 * XREFs of ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x1802209C0
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x180220C20 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x180220DF0 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180033408 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180071F38 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012D4E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x18021F110 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x18021F5F8 (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z.c)
 *     ?IsLocalOrRemoteDebuggerPresent@EdpHelpers@@YA_NK@Z @ 0x18021FC08 (-IsLocalOrRemoteDebuggerPresent@EdpHelpers@@YA_NK@Z.c)
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_81eb53687591577ccdb45c016d2d3295___ @ 0x180415E24 (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_81eb53687591577ccdb45c016d2.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1804164CC (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x1804169AC (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation(HWND hWnd, HWND a2)
{
  const char *v3; // r9
  __int64 v5; // rdx
  int LastError; // edi
  __int64 v7; // rdx
  int Policy_Internal; // eax
  struct IUnknown *v9; // rbx
  unsigned __int16 **v10; // r8
  int AppIdFromProcessId; // eax
  int *v12; // r8
  int IsAppBeingDebugged; // eax
  __int64 v14; // rdx
  const unsigned __int16 *v15; // rdx
  HWND ForegroundWindow; // rax
  const char *v17; // r9
  DWORD v18; // ecx
  HANDLE hObject[2]; // [rsp+30h] [rbp-30h] BYREF
  void **v20; // [rsp+40h] [rbp-20h] BYREF
  DWORD *v21; // [rsp+48h] [rbp-18h] BYREF
  char v22; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  DWORD dwProcessId; // [rsp+88h] [rbp+28h] BYREF
  DWORD v25; // [rsp+90h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+98h] [rbp+38h] BYREF

  hObject[1] = (HANDLE)-2LL;
  if ( !GetWindowThreadProcessId(hWnd, &dwProcessId) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x13,
             (__int64)"internal\\Shell\\inc\\DesktopApiPolicyChecker.h",
             v3);
  hObject[0] = 0LL;
  v20 = hObject;
  v21 = 0LL;
  v22 = 1;
  LastError = UMgrOpenProcessTokenForQuery(dwProcessId, &v21);
  if ( v22 )
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      v20,
      v21);
  if ( LastError >= 0 )
  {
    Policy_Internal = AppModelPolicy_GetPolicy_Internal(
                        hObject[0],
                        v5,
                        (int *)&v25,
                        (_PS_PKG_CLAIM *)&v20,
                        (unsigned __int64 *)&pv);
    LastError = Policy_Internal | 0x10000000;
    if ( Policy_Internal < 0 )
    {
      v7 = 27LL;
      goto LABEL_9;
    }
    v9 = 0LL;
    pv = 0LL;
    if ( v25 != 196608 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      AppIdFromProcessId = UserAwareCallerIdentity::GetAppIdFromProcessId(
                             (UserAwareCallerIdentity *)dwProcessId,
                             &pv,
                             v10);
      v9 = (struct IUnknown *)pv;
      if ( AppIdFromProcessId >= 0 )
      {
        IsAppBeingDebugged = CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(
                               (CallerIdentity::ApiPolicyChecker *)pv,
                               (const unsigned __int16 *)&v25,
                               v12);
        LastError = IsAppBeingDebugged;
        if ( IsAppBeingDebugged < 0 )
        {
          v14 = 33LL;
LABEL_19:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v14,
            (__int64)"internal\\Shell\\inc\\DesktopApiPolicyChecker.h",
            (const char *)(unsigned int)IsAppBeingDebugged);
          goto LABEL_28;
        }
        if ( v25 )
          goto LABEL_27;
        v25 = 0;
        v20 = (void **)&v9->__vftable;
        v21 = &v25;
        if ( (int)CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_81eb53687591577ccdb45c016d2d3295___(v9) < 0
          || v25 )
        {
          IsAppBeingDebugged = CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                                 v9,
                                 v15);
          LastError = IsAppBeingDebugged;
          if ( IsAppBeingDebugged < 0 )
          {
            v14 = 43LL;
            goto LABEL_19;
          }
          goto LABEL_27;
        }
LABEL_26:
        LastError = -2147019873;
        goto LABEL_28;
      }
    }
    ForegroundWindow = GetForegroundWindow();
    if ( !GetWindowThreadProcessId(ForegroundWindow, &v25) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x36,
                    (__int64)"internal\\Shell\\inc\\DesktopApiPolicyChecker.h",
                    v17);
      goto LABEL_28;
    }
    v18 = dwProcessId;
    if ( dwProcessId == v25 )
    {
      if ( IsWindowVisible(hWnd) )
        goto LABEL_27;
      v18 = dwProcessId;
    }
    if ( !EdpHelpers::IsLocalOrRemoteDebuggerPresent(v18) )
      goto LABEL_26;
LABEL_27:
    LastError = 0;
LABEL_28:
    if ( v9 )
      CoTaskMemFree(v9);
    goto LABEL_30;
  }
  v7 = 24LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"internal\\Shell\\inc\\DesktopApiPolicyChecker.h",
    (const char *)(unsigned int)LastError);
LABEL_30:
  if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(hObject[0]);
  return (unsigned int)LastError;
}
