/*
 * XREFs of ?_BaseInvokeFlowFromApplication@CFlowBase@@IAEJPAUHWND__@@ABU_GUID@@@Z @ 0x1037A227
 * Callers:
 *     ?InvokeFlowFromApplication@CShareFlow@@UAGJH@Z @ 0x1037C340 (-InvokeFlowFromApplication@CShareFlow@@UAGJH@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z @ 0x100A9A81 (-GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z @ 0x100A9B07 (-GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?CloseHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x101BBAC6 (-close_reset@-$resource_policy@PAXP6GHPAX@Z$1-CloseHandle@@YGH0@ZU-$integral_constant@I$0A@@wist.c)
 *     ?OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z @ 0x101C432C (-OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YGJPAXW4AppModelPolicy_Type@@PAW4AppModelPolicy_PolicyValue@@PAU_PS_PKG_CLAIM@@PA_K@Z @ 0x1024C0B2 (-AppModelPolicy_GetPolicy_Internal@@YGJPAXW4AppModelPolicy_Type@@PAW4AppModelPolicy_PolicyValue@.c)
 *     _WPP_SF_dq@24 @ 0x1036A2AD (_WPP_SF_dq@24.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IAEJPAUIImmersiveMonitor@@PAUHWND__@@_NABU_GUID@@@Z @ 0x1037A490 (-_BaseStartFlowHelper@CFlowBase@@IAEJPAUIImmersiveMonitor@@PAUHWND__@@_NABU_GUID@@@Z.c)
 *     ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@PAH@Z @ 0x103E3FE3 (-IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@PAH@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@_NPAPAU3@@Z @ 0x103E4120 (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@.c)
 */

int __thiscall CFlowBase::_BaseInvokeFlowFromApplication(CFlowBase *this, HWND a2, const struct _GUID *a3)
{
  int CallingProcessHandle; // ebx
  unsigned int v4; // ebx
  void *v5; // edi
  HANDLE v6; // ecx
  BOOL v7; // edi
  void *v8; // ebx
  HANDLE v9; // ecx
  int ItsCurrentWindowForFlow; // eax
  bool v11; // cl
  HWND v12; // edi
  int IsWindowFromCallingProcessAndVisible; // esi
  CallerIdentity::ApiPolicyChecker *v15; // [esp+0h] [ebp-50h]
  HINSTANCE v16; // [esp+0h] [ebp-50h]
  HWND v17; // [esp+4h] [ebp-4Ch]
  unsigned int v18; // [esp+4h] [ebp-4Ch]
  HWND *v19; // [esp+8h] [ebp-48h]
  LPCWSTR pszStr1; // [esp+10h] [ebp-40h] BYREF
  int v21; // [esp+14h] [ebp-3Ch]
  int v22; // [esp+18h] [ebp-38h]
  CFlowBase *v23; // [esp+1Ch] [ebp-34h]
  HANDLE *p_ProcessHandle; // [esp+20h] [ebp-30h]
  unsigned __int64 TokenHandle; // [esp+24h] [ebp-2Ch] BYREF
  _PS_PKG_CLAIM v26; // [esp+2Ch] [ebp-24h] BYREF
  HWND v27; // [esp+34h] [ebp-1Ch] BYREF
  int v28; // [esp+38h] [ebp-18h] BYREF
  HANDLE ProcessHandle; // [esp+3Ch] [ebp-14h] BYREF
  void *v30; // [esp+40h] [ebp-10h] BYREF
  int v31; // [esp+4Ch] [ebp-4h]

  v23 = this;
  if ( byte_104417A8 )
  {
    IsWindowFromCallingProcessAndVisible = -2147417846;
    OriginateErrorWithResourceString(&_ImageBase, -2147417846, 0xAF2u, (HINSTANCE)v15, (unsigned int)v17);
  }
  else
  {
    v27 = a2;
    byte_104417A8 = 1;
    pszStr1 = 0;
    v21 = 0;
    v22 = 0;
    v28 = 0;
    ProcessHandle = 0;
    v31 = -1;
    p_ProcessHandle = &ProcessHandle;
    LODWORD(TokenHandle) = 0;
    BYTE4(TokenHandle) = 1;
    CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(4096, 0, (HANDLE *)&TokenHandle);
    if ( CallingProcessHandle >= 0 )
      CallingProcessHandle = 0;
    v4 = (unsigned int)CallingProcessHandle >> 31;
    if ( BYTE4(TokenHandle) )
    {
      v5 = (void *)TokenHandle;
      v6 = *p_ProcessHandle;
      if ( *p_ProcessHandle && v6 != (HANDLE)-1 )
        wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(v6);
      *p_ProcessHandle = v5;
    }
    if ( !(_BYTE)v4 )
    {
      v30 = 0;
      v31 = -1;
      LODWORD(TokenHandle) = 0;
      p_ProcessHandle = &v30;
      BYTE4(TokenHandle) = 1;
      v7 = OpenProcessToken(ProcessHandle, 8u, (PHANDLE)&TokenHandle);
      if ( BYTE4(TokenHandle) )
      {
        v8 = (void *)TokenHandle;
        v9 = *p_ProcessHandle;
        if ( *p_ProcessHandle && v9 != (HANDLE)-1 )
          wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(v9);
        *p_ProcessHandle = v8;
      }
      if ( v7 )
        AppModelPolicy_GetPolicy_Internal(v30, &v28, &v26, &TokenHandle);
      v31 = 2;
      if ( v30 && v30 != (void *)-1 )
      {
        v26.Origin = (ULONG)v30;
        HIDWORD(TokenHandle) = CloseHandle;
        wistd::invoke<int (__stdcall *)(void *),void * &>((_DWORD *)&TokenHandle + 1, &v26.Origin);
      }
      v31 = -1;
    }
    v31 = 3;
    if ( ProcessHandle && ProcessHandle != (HANDLE)-1 )
    {
      HIDWORD(TokenHandle) = ProcessHandle;
      v26.Origin = (ULONG)CloseHandle;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v26.Origin, (_DWORD *)&TokenHandle + 1);
    }
    v31 = -1;
    if ( v28 != 196608
      && (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszStr1),
          v21 = -1,
          v22 = -1,
          CallerIdentity::GetCallingProcessAppId(&pszStr1) >= 0)
      && StrCmpCW(pszStr1, L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI")
      && StrCmpCW(pszStr1, L"ShellExperienceHostVS_ccv6fwk6gx0xp!App")
      && StrCmpCW(pszStr1, L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App") )
    {
      ItsCurrentWindowForFlow = CallerIdentity::ApiPolicyChecker::ValidateCallingAppAndGetItsCurrentWindowForFlow(
                                  (CallerIdentity::ApiPolicyChecker *)&v27,
                                  (HWND)v15,
                                  (bool)v17,
                                  v19);
      v12 = v27;
      IsWindowFromCallingProcessAndVisible = ItsCurrentWindowForFlow;
    }
    else
    {
      v12 = a2;
      IsWindowFromCallingProcessAndVisible = CallerIdentity::ApiPolicyChecker::IsWindowFromCallingProcessAndVisible(
                                               v15,
                                               v17,
                                               (int *)v19);
      if ( IsWindowFromCallingProcessAndVisible >= 0 && !HIDWORD(TokenHandle) )
        IsWindowFromCallingProcessAndVisible = -2147024891;
    }
    if ( IsWindowFromCallingProcessAndVisible == -2147024891 )
      OriginateErrorWithResourceString(&_ImageBase, -2147024891, 0xAF3u, v16, v18);
    if ( IsWindowFromCallingProcessAndVisible >= 0 )
      IsWindowFromCallingProcessAndVisible = CFlowBase::_BaseStartFlowHelper(v23, 0, v12, v11, &stru_10090A50);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszStr1);
    byte_104417A8 = 0;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dq(
      12,
      (int)WPP_f28b77be9ab93f99b3320fb9b363a5eb_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      IsWindowFromCallingProcessAndVisible,
      (char)a2);
  }
  return IsWindowFromCallingProcessAndVisible;
}
