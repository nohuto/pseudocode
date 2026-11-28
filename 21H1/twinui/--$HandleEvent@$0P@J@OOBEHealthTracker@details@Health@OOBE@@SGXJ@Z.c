/*
 * XREFs of ??$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SGXJ@Z @ 0x103F4774
 * Callers:
 *     ?v_OnActivation@UserOobeHostAppManager@@MAEXJ@Z @ 0x103F70C0 (-v_OnActivation@UserOobeHostAppManager@@MAEXJ@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ??$SetEventValue@$0P@J@OOBEScenarioEvents@details@Health@OOBE@@QAEXJ@Z @ 0x103F4CE3 (--$SetEventValue@$0P@J@OOBEScenarioEvents@details@Health@OOBE@@QAEXJ@Z.c)
 *     ?GetRedirectionKeyPath@@YGJPBG0PAPAG@Z @ 0x103F5CD9 (-GetRedirectionKeyPath@@YGJPBG0PAPAG@Z.c)
 */

LPCWSTR __thiscall OOBE::Health::details::OOBEHealthTracker::HandleEvent<15,long>(void *this)
{
  void **v2; // eax
  void *RedirectionKeyPath; // eax
  LPCWSTR result; // eax
  const unsigned __int16 *v5; // [esp+0h] [ebp-30h]
  unsigned int v6; // [esp+0h] [ebp-30h]
  unsigned __int16 **v7; // [esp+4h] [ebp-2Ch]
  const char *v8; // [esp+4h] [ebp-2Ch]
  int v9; // [esp+8h] [ebp-28h]
  void (__stdcall *v10)(LPVOID); // [esp+10h] [ebp-20h] BYREF
  LPCWSTR v11; // [esp+14h] [ebp-1Ch] BYREF
  DWORD pcbData; // [esp+18h] [ebp-18h] BYREF
  int pvData; // [esp+1Ch] [ebp-14h] BYREF
  LPCWSTR lpSubKey; // [esp+20h] [ebp-10h] BYREF
  int v15; // [esp+2Ch] [ebp-4h]
  void *retaddr; // [esp+34h] [ebp+4h]

  lpSubKey = 0;
  v15 = 0;
  v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpSubKey);
  RedirectionKeyPath = (void *)GetRedirectionKeyPath((const unsigned __int16 *)v2, v5, v7);
  if ( (int)RedirectionKeyPath >= 0 )
  {
    pvData = 0;
    pcbData = 4;
    RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, L"AnyoneReadOOBECompleted", 0x20000010u, 0, &pvData, &pcbData);
    if ( !pvData )
      OOBE::Health::details::OOBEScenarioEvents::SetEventValue<15,long>(this);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      RedirectionKeyPath,
      v6,
      v8,
      v9);
  }
  v15 = -1;
  result = lpSubKey;
  if ( lpSubKey )
  {
    v11 = lpSubKey;
    v10 = CoTaskMemFree;
    return (LPCWSTR)wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
  }
  return result;
}
