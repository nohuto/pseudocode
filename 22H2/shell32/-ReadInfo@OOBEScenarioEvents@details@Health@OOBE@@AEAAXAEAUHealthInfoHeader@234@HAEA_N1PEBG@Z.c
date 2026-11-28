/*
 * XREFs of ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x180508318
 * Callers:
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z @ 0x1805071BC (--$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x18050738C (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x180507A54 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x180508194 (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
        OOBE::Health::details::OOBEScenarioEvents *this,
        struct OOBE::Health::details::HealthInfoHeader *a2,
        int a3,
        bool *a4,
        bool *a5,
        const unsigned __int16 *lpValue)
{
  int RedirectionKeyPath; // eax
  DWORD pcbData; // [rsp+40h] [rbp-38h] BYREF
  LPCWSTR lpSubKey; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a4 = 0;
  *a5 = 1;
  lpSubKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpSubKey,
    0LL);
  RedirectionKeyPath = GetRedirectionKeyPath(
                         L"OOBEHealth",
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                         (char **)&lpSubKey);
  if ( RedirectionKeyPath >= 0 )
  {
    pcbData = a3 + 4;
    if ( RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, lpValue, 8u, 0LL, a2, &pcbData)
      || pcbData <= 4
      || *(_BYTE *)a2 != 14 )
    {
      *(_DWORD *)a2 = 0;
      *(_BYTE *)a2 = 14;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1048LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)(unsigned int)RedirectionKeyPath);
  }
  if ( lpSubKey )
    CoTaskMemFree((LPVOID)lpSubKey);
}
