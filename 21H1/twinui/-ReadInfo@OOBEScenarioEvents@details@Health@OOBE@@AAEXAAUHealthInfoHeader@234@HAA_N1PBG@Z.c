/*
 * XREFs of ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@234@HAA_N1PBG@Z @ 0x103F63F7
 * Callers:
 *     ??$SetHealthEventValueMember@J@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAJABJ@Z @ 0x103F4D34 (--$SetHealthEventValueMember@J@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAJABJ@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AAEXAA_NAB_N@Z @ 0x103F4D80 (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AAEXAA_NAB_N@Z.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ @ 0x103F52FF (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?GetRedirectionKeyPath@@YGJPBG0PAPAG@Z @ 0x103F5CD9 (-GetRedirectionKeyPath@@YGJPBG0PAPAG@Z.c)
 */

void __thiscall OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
        OOBE::Health::details::OOBEScenarioEvents *this,
        _DWORD *pvData,
        int a3,
        bool *a4,
        bool *a5,
        const WCHAR *lpValue)
{
  void **v6; // eax
  void *RedirectionKeyPath; // eax
  const unsigned __int16 *v8; // [esp+0h] [ebp-2Ch]
  unsigned int v9; // [esp+0h] [ebp-2Ch]
  unsigned __int16 **v10; // [esp+4h] [ebp-28h]
  const char *v11; // [esp+4h] [ebp-28h]
  int v12; // [esp+8h] [ebp-24h]
  void (__stdcall *v13)(LPVOID); // [esp+10h] [ebp-1Ch] BYREF
  LPCWSTR v14; // [esp+14h] [ebp-18h] BYREF
  DWORD pcbData; // [esp+18h] [ebp-14h] BYREF
  LPCWSTR lpSubKey; // [esp+1Ch] [ebp-10h] BYREF
  int v17; // [esp+28h] [ebp-4h]
  void *retaddr; // [esp+30h] [ebp+4h]

  lpSubKey = 0;
  *a4 = 0;
  *a5 = 1;
  v17 = 0;
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpSubKey);
  RedirectionKeyPath = GetRedirectionKeyPath(
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                         L"OOBEHealth",
                         (unsigned __int16 **)v6,
                         v8,
                         v10);
  if ( (int)RedirectionKeyPath >= 0 )
  {
    pcbData = a3 + 4;
    if ( RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, lpValue, 8u, 0, pvData, &pcbData)
      || pcbData <= 4
      || *(_BYTE *)pvData != 14 )
    {
      *pvData = 0;
      *(_BYTE *)pvData = 14;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      RedirectionKeyPath,
      v9,
      v11,
      v12);
  }
  v17 = -1;
  if ( lpSubKey )
  {
    v14 = lpSubKey;
    v13 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v14);
  }
}
