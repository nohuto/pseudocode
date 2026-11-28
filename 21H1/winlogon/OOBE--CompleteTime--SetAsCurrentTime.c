/*
 * XREFs of OOBE::CompleteTime::SetAsCurrentTime @ 0x140086970
 * Callers:
 *     ?StopOobeLoggingElevatedOperations@@YAX_N@Z @ 0x1400875C8 (-StopOobeLoggingElevatedOperations@@YAX_N@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x14000ACA4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14005D6E4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1400715A4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetOOBECompleteKey@details@CompleteTime@OOBE@@YAJPEAPEAUHKEY__@@@Z @ 0x140084794 (-GetOOBECompleteKey@details@CompleteTime@OOBE@@YAJPEAPEAUHKEY__@@@Z.c)
 */

__int64 OOBE::CompleteTime::SetAsCurrentTime()
{
  HKEY *v0; // rdx
  int OOBECompleteKey; // eax
  unsigned int v2; // ebx
  unsigned __int32 v3; // eax
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  GetSystemTime(&SystemTime);
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  OOBECompleteKey = OOBE::CompleteTime::details::GetOOBECompleteKey(&hKey, v0);
  v2 = OOBECompleteKey;
  if ( OOBECompleteKey >= 0 )
  {
    v3 = RegSetValueExW(hKey, L"OOBECompleteTimestamp", 0, 3u, (const BYTE *)&SystemTime, 0x10u);
    if ( v3 )
      v2 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x21,
             (__int64)"onecoreuap\\internal\\shell\\inc\\OOBECompleteTime.h",
             (const char *)v3);
    else
      v2 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20,
      (__int64)"onecoreuap\\internal\\shell\\inc\\OOBECompleteTime.h",
      (const char *)(unsigned int)OOBECompleteKey);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v2;
}
