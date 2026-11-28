/*
 * XREFs of ?GetTruncatedSystemTimeFromRegKey@@YGJPAUHKEY__@@PBGPAU_SYSTEMTIME@@@Z @ 0x103BDBF4
 * Callers:
 *     SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x103BD55B (SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x10132887 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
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
  _FILETIME ftLastWriteTime; // [esp+10h] [ebp-24h] BYREF
  LSTATUS (__stdcall *v15)(HKEY); // [esp+18h] [ebp-1Ch] BYREF
  HKEY v16; // [esp+1Ch] [ebp-18h] BYREF
  HKEY hKey[4]; // [esp+20h] [ebp-14h] BYREF
  int v18; // [esp+30h] [ebp-4h]
  int retaddr; // [esp+38h] [ebp+4h]

  v5 = 0;
  hKey[0] = 0;
  v18 = -1;
  v6 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hKey);
  v7 = (void *)RegOpenKeyExW(a1, L"UserChoice", 0, 0x20019u, v6);
  if ( v7 )
  {
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\userchoicecore.h",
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
           retaddr,
           (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\userchoicecore.h",
           v9,
           v11,
           v12,
           v13);
    goto LABEL_5;
  }
  FileTimeToSystemTime(&ftLastWriteTime, lpSystemTime);
  *(_DWORD *)&lpSystemTime->wSecond = 0;
LABEL_7:
  v18 = 1;
  if ( hKey[0] )
  {
    v16 = hKey[0];
    v15 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v16);
  }
  return v5;
}
