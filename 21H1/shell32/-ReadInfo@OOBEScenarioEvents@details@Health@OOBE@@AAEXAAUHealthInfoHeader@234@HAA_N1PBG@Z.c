/*
 * XREFs of ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@234@HAA_N1PBG@Z @ 0x69C91EDF
 * Callers:
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAHABH@Z @ 0x69C914CD (--$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAHABH@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AAEXAA_NAB_N@Z @ 0x69C91519 (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AAEXAA_NAB_N@Z.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ @ 0x69C918AD (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetRedirectionKeyPath@@YGJPBG0PAPAG@Z @ 0x69C91D8E (-GetRedirectionKeyPath@@YGJPBG0PAPAG@Z.c)
 */

void __thiscall OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
        OOBE::Health::details::OOBEScenarioEvents *this,
        _DWORD *pvData,
        int a3,
        bool *a4,
        bool *a5,
        const unsigned __int16 *lpValue)
{
  char **v6; // eax
  void *RedirectionKeyPath; // eax
  const unsigned __int16 *v8; // [esp+0h] [ebp-34h]
  unsigned int v9; // [esp+0h] [ebp-34h]
  unsigned __int16 **v10; // [esp+4h] [ebp-30h]
  const char *v11; // [esp+4h] [ebp-30h]
  int v12; // [esp+8h] [ebp-2Ch]
  void (__stdcall *v13)(LPVOID); // [esp+14h] [ebp-20h] BYREF
  LPCWSTR v14; // [esp+18h] [ebp-1Ch] BYREF
  DWORD pcbData; // [esp+1Ch] [ebp-18h] BYREF
  LPCWSTR lpSubKey[4]; // [esp+20h] [ebp-14h] BYREF
  int v17; // [esp+30h] [ebp-4h]

  *a4 = 0;
  *a5 = 1;
  lpSubKey[0] = 0;
  v17 = 0;
  v6 = (char **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(lpSubKey);
  RedirectionKeyPath = GetRedirectionKeyPath(
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                         (char *)L"OOBEHealth",
                         v6,
                         v8,
                         v10);
  if ( (int)RedirectionKeyPath >= 0 )
  {
    pcbData = a3 + 4;
    if ( RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey[0], lpValue, 8u, 0, pvData, &pcbData)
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
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      RedirectionKeyPath,
      v9,
      v11,
      v12);
  }
  v17 = -1;
  if ( lpSubKey[0] )
  {
    v14 = lpSubKey[0];
    v13 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v14);
  }
}
