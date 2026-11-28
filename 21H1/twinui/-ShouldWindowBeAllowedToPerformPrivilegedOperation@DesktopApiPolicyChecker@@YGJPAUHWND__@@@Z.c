/*
 * XREFs of ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YGJPAUHWND__@@@Z @ 0x1024D535
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UAGJPAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PAUIShareExperienceCallbacks@Share@Shell@46@PAUHSTRING__@@@Z @ 0x1024D730 (-Show@CSharePickerExperienceManager@@UAGJPAUISharingOperation@DataTransfer@Internal@ApplicationM.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UAGJ_K@Z @ 0x1024D8B0 (-ShowErrorMessage@CSharePickerExperienceManager@@UAGJ_K@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x1009FB1B (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$in.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QAE@XZ @ 0x100A17A8 (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6GHPAX@Z$1-Clo.c)
 *     ??1last_error_context@wil@@QAE@XZ @ 0x100AE63A (--1last_error_context@wil@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YGJPAXW4AppModelPolicy_Type@@PAW4AppModelPolicy_PolicyValue@@PAU_PS_PKG_CLAIM@@PA_K@Z @ 0x1024C0B2 (-AppModelPolicy_GetPolicy_Internal@@YGJPAXW4AppModelPolicy_Type@@PAW4AppModelPolicy_PolicyValue@.c)
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YGJKPAPAG@Z @ 0x1024C5A7 (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YGJKPAPAG@Z.c)
 *     ?IsLocalOrRemoteDebuggerPresent@EdpHelpers@@YG_NK@Z @ 0x1024CAA6 (-IsLocalOrRemoteDebuggerPresent@EdpHelpers@@YG_NK@Z.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z @ 0x103E3C99 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z.c)
 *     ?IsApplicationForeground@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z @ 0x103E3E07 (-IsApplicationForeground@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YGJPBG@Z @ 0x103E40A7 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 */

int __thiscall DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation(HWND ecx0)
{
  int v3; // eax
  int v4; // esi
  NTSTATUS Policy_Internal; // eax
  void **v6; // eax
  void *IsAppBeingDebugged; // eax
  void *ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground; // eax
  HWND ForegroundWindow; // eax
  void *v10; // ecx
  void *v11; // [esp+0h] [ebp-64h]
  CallerIdentity::ApiPolicyChecker *v12; // [esp+0h] [ebp-64h]
  CallerIdentity::ApiPolicyChecker *v13; // [esp+0h] [ebp-64h]
  unsigned int v14; // [esp+0h] [ebp-64h]
  const char *v15; // [esp+4h] [ebp-60h]
  const char *v16; // [esp+4h] [ebp-60h]
  const unsigned __int16 *v17; // [esp+4h] [ebp-60h]
  const char *v18; // [esp+4h] [ebp-60h]
  char *v19; // [esp+8h] [ebp-5Ch]
  int *v20; // [esp+8h] [ebp-5Ch]
  int v21; // [esp+8h] [ebp-5Ch]
  void *v22; // [esp+14h] [ebp-50h] BYREF
  char v23; // [esp+18h] [ebp-4Ch]
  _PS_PKG_CLAIM v24; // [esp+1Ch] [ebp-48h] BYREF
  unsigned __int64 v25; // [esp+24h] [ebp-40h] BYREF
  _BYTE v26[4]; // [esp+2Ch] [ebp-38h] BYREF
  DWORD LastError; // [esp+30h] [ebp-34h]
  DWORD v28[2]; // [esp+34h] [ebp-30h] BYREF
  int v29; // [esp+3Ch] [ebp-28h] BYREF
  BOOL (__stdcall *v30)(HANDLE); // [esp+40h] [ebp-24h] BYREF
  void *v31; // [esp+44h] [ebp-20h] BYREF
  void *v32; // [esp+48h] [ebp-1Ch]
  void *v33; // [esp+4Ch] [ebp-18h] BYREF
  DWORD dwProcessId; // [esp+50h] [ebp-14h] BYREF
  void *v35[3]; // [esp+54h] [ebp-10h] BYREF
  int v36; // [esp+60h] [ebp-4h]
  int retaddr; // [esp+68h] [ebp+4h]

  if ( !GetWindowThreadProcessId(ecx0, &dwProcessId) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"internal\\Shell\\inc\\DesktopApiPolicyChecker.h",
             v11,
             (unsigned int)v15,
             v19);
  v33 = 0;
  v36 = 2;
  v22 = 0;
  v23 = 1;
  v3 = UMgrOpenProcessTokenForQuery(dwProcessId, &v22);
  LOBYTE(v36) = 1;
  v4 = v3;
  if ( v23 )
  {
    v32 = v22;
    if ( v33 && v33 != (void *)-1 )
    {
      v31 = v33;
      v26[0] = 0;
      LastError = GetLastError();
      v30 = CloseHandle;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v30, &v31);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v26);
    }
    v33 = v32;
  }
  if ( v4 >= 0 )
  {
    Policy_Internal = AppModelPolicy_GetPolicy_Internal(v33, &v29, &v24, &v25);
    v4 = (unsigned int)&_ImageBase | Policy_Internal;
    if ( (((unsigned int)&_ImageBase | Policy_Internal) & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        27,
        retaddr,
        (wil::details::in1diag3 *)"internal\\Shell\\inc\\DesktopApiPolicyChecker.h",
        (void *)((unsigned int)&_ImageBase | Policy_Internal),
        (unsigned int)v11,
        v15,
        (int)v19);
      goto LABEL_32;
    }
    v35[0] = 0;
    LOBYTE(v36) = 3;
    if ( v29 == 196608
      || (v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v35),
          (int)UserAwareCallerIdentity::GetAppIdFromProcessId(dwProcessId, v6) < 0) )
    {
      ForegroundWindow = GetForegroundWindow();
      if ( !GetWindowThreadProcessId(ForegroundWindow, v28) )
      {
        v4 = wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (wil::details::in1diag3 *)"internal\\Shell\\inc\\DesktopApiPolicyChecker.h",
               v11,
               (unsigned int)v15,
               v19);
        goto LABEL_31;
      }
      v10 = (void *)dwProcessId;
      if ( dwProcessId == v28[0] )
      {
        if ( IsWindowVisible(ecx0) )
          goto LABEL_30;
        v10 = (void *)dwProcessId;
      }
      v4 = -2147019873;
      if ( !EdpHelpers::IsLocalOrRemoteDebuggerPresent(v10) )
        goto LABEL_31;
    }
    else
    {
      IsAppBeingDebugged = (void *)CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(
                                     (CallerIdentity::ApiPolicyChecker *)v11,
                                     (const unsigned __int16 *)v15,
                                     (int *)v19);
      v4 = (int)IsAppBeingDebugged;
      if ( (int)IsAppBeingDebugged < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          33,
          retaddr,
          (wil::details::in1diag3 *)"internal\\Shell\\inc\\DesktopApiPolicyChecker.h",
          IsAppBeingDebugged,
          (unsigned int)v12,
          v16,
          (int)v20);
LABEL_31:
        LOBYTE(v36) = 1;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((int *)v35);
        goto LABEL_32;
      }
      if ( !v28[1] )
      {
        v32 = 0;
        if ( CallerIdentity::ApiPolicyChecker::IsApplicationForeground(v12, (const unsigned __int16 *)v16, v20) >= 0
          && !v32 )
        {
          v4 = -2147019873;
          goto LABEL_31;
        }
        ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = (void *)CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                                                                                    v13,
                                                                                    v17);
        v4 = (int)ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground;
        if ( (int)ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            43,
            retaddr,
            (wil::details::in1diag3 *)"internal\\Shell\\inc\\DesktopApiPolicyChecker.h",
            ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground,
            v14,
            v18,
            v21);
          goto LABEL_31;
        }
      }
    }
LABEL_30:
    v4 = 0;
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    24,
    retaddr,
    (wil::details::in1diag3 *)"internal\\Shell\\inc\\DesktopApiPolicyChecker.h",
    (void *)v4,
    (unsigned int)v11,
    v15,
    (int)v19);
LABEL_32:
  v36 = -1;
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>>((int *)&v33);
  return v4;
}
