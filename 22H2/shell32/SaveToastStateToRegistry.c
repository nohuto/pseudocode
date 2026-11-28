/*
 * XREFs of SaveToastStateToRegistry @ 0x18013F07C
 * Callers:
 *     ?Activate@DesktopSpotlightToastActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18013DB20 (-Activate@DesktopSpotlightToastActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K.c)
 *     _lambda_5502319b0b2caa34fbc6cb84f0f75506_::operator() @ 0x18014D6E4 (_lambda_5502319b0b2caa34fbc6cb84f0f75506_--operator().c)
 *     _lambda_e0d730023d76afef4e559723838b95f1_::operator() @ 0x18014D7C4 (_lambda_e0d730023d76afef4e559723838b95f1_--operator().c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008FFC4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18008FFEC (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     LogSystemTimeToRegistry @ 0x18013E830 (LogSystemTimeToRegistry.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180210B20 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SaveToastStateToRegistry(int a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // eax
  __int64 v4; // rdx
  unsigned int lpData; // [rsp+20h] [rbp-38h]
  int Data; // [rsp+30h] [rbp-28h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = 0;
  phkResult = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &phkResult,
    0LL);
  v3 = RegCreateKeyW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings\\Toast",
         &phkResult);
  if ( v3 )
  {
    v4 = 82LL;
  }
  else
  {
    Data = a1;
    v3 = RegSetKeyValueW(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings\\Toast",
           L"ToastStatus",
           4u,
           &Data,
           4u);
    if ( !v3 )
    {
      LogSystemTimeToRegistry();
      goto LABEL_7;
    }
    v4 = 84LL;
  }
  v2 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)v4,
         (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\DesktopSpotlightCommon.h",
         (const char *)v3,
         lpData);
LABEL_7:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&phkResult);
  return v2;
}
