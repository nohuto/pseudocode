/*
 * XREFs of ?GetTruncatedSystemTimeFromRegKey@@YGJPAUHKEY__@@PBGPAU_SYSTEMTIME@@@Z @ 0x6992354F
 * Callers:
 *     SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x698C9A33 (SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___.c)
 *     _QueryUserAssocAndVerifyHash@16 @ 0x69923AEB (_QueryUserAssocAndVerifyHash@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x69982358 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x69A44416 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 */

int __userpurge GetTruncatedSystemTimeFromRegKey@<eax>(
        HKEY a1@<ecx>,
        _SYSTEMTIME *lpSystemTime,
        const unsigned __int16 *a3,
        struct _SYSTEMTIME *a4)
{
  int v5; // edi
  HKEY *v6; // eax
  void *v7; // eax
  int v8; // eax
  void *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-34h]
  const char *v12; // [esp+4h] [ebp-30h]
  unsigned int v13; // [esp+8h] [ebp-2Ch]
  LSTATUS (__stdcall *v14)(HKEY); // [esp+10h] [ebp-24h] BYREF
  HKEY v15; // [esp+14h] [ebp-20h] BYREF
  _FILETIME ftLastWriteTime; // [esp+18h] [ebp-1Ch] BYREF
  HKEY hKey[4]; // [esp+20h] [ebp-14h] BYREF
  int v18; // [esp+30h] [ebp-4h]

  v5 = 0;
  hKey[0] = 0;
  v18 = 1;
  v6 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hKey);
  v7 = (void *)RegOpenKeyExW(a1, L"UserChoice", 0, 0x20019u, v6);
  if ( v7 )
  {
    v8 = wil::details::in1diag3::Return_Win32(
           (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\UserChoiceCore.h",
           v7,
           v11,
           v12,
           v13);
LABEL_5:
    v5 = v8;
    goto LABEL_7;
  }
  v9 = (void *)RegQueryInfoKeyW(hKey[0], 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, &ftLastWriteTime);
  if ( v9 )
  {
    v8 = wil::details::in1diag3::Return_Win32(
           (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\UserChoiceCore.h",
           v9,
           v11,
           v12,
           v13);
    goto LABEL_5;
  }
  FileTimeToSystemTime(&ftLastWriteTime, lpSystemTime);
  *(_DWORD *)&lpSystemTime->wSecond = 0;
LABEL_7:
  v18 = 2;
  if ( hKey[0] )
  {
    v15 = hKey[0];
    v14 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
  }
  return v5;
}
