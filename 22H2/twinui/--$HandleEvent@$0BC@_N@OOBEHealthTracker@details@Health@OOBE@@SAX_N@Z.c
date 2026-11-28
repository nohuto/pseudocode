/*
 * XREFs of ??$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x18042AA6C
 * Callers:
 *     LambdaHelpers::CLambda__lambda_68c7ba54504986d99d20df4077e6a2a0___::Invoke @ 0x18042D060 (LambdaHelpers--CLambda__lambda_68c7ba54504986d99d20df4077e6a2a0___--Invoke.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180033078 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z @ 0x18042B2C8 (--$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x18042B47C (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x18042BD14 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x18042CC70 (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall OOBE::Health::details::OOBEHealthTracker::HandleEvent<18,bool>(char a1)
{
  int RedirectionKeyPath; // eax
  __int64 v2; // rcx
  __int64 v3; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  int v6; // [rsp+60h] [rbp+10h] BYREF
  int pvData; // [rsp+68h] [rbp+18h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp+20h] BYREF
  LPCWSTR lpSubKey; // [rsp+78h] [rbp+28h] BYREF

  LOBYTE(v6) = a1;
  lpSubKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpSubKey,
    0LL);
  RedirectionKeyPath = GetRedirectionKeyPath(
                         L"OOBECompletedForOOBEHealth",
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\OOBECompletedForOOBEHealth",
                         (unsigned __int16 **)&lpSubKey);
  if ( RedirectionKeyPath >= 0 )
  {
    pvData = 0;
    pcbData = 4;
    RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, L"AnyoneReadOOBECompleted", 0x20000010u, 0LL, &pvData, &pcbData);
    if ( !pvData )
    {
      LOBYTE(v6) = 1;
      OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(v2, &qword_1805B93C1, &v6);
      v6 = DWORD2(xmmword_1805B9420) + 1;
      OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<int>(v3, (char *)&xmmword_1805B9420 + 8, &v6);
      OOBE::Health::details::OOBEScenarioEvents::Evaluate(v4);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4D4,
      (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)(unsigned int)RedirectionKeyPath);
  }
  if ( lpSubKey )
    CoTaskMemFree((LPVOID)lpSubKey);
}
