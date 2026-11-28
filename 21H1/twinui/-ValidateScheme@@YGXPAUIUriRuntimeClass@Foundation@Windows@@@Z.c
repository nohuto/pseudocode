/*
 * XREFs of ?ValidateScheme@@YGXPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x101E7AF0
 * Callers:
 *     ?ParseFromUri@ParsedAppLaunchUri@@SG?AV1@PAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x101E769E (-ParseFromUri@ParsedAppLaunchUri@@SG-AV1@PAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void __thiscall ValidateScheme(int *this)
{
  int v2; // eax
  void *v3; // eax
  const WCHAR *StringRawBuffer; // eax
  unsigned int v5; // [esp+0h] [ebp-20h]
  const char *v6; // [esp+4h] [ebp-1Ch]
  int v7; // [esp+8h] [ebp-18h]
  HSTRING string[4]; // [esp+10h] [ebp-10h] BYREF
  void *retaddr; // [esp+24h] [ebp+4h]

  string[0] = 0;
  string[3] = 0;
  WindowsDeleteString(0);
  v2 = *this;
  string[0] = 0;
  v3 = (void *)(*(int (__thiscall **)(_DWORD, int *, HSTRING *))(v2 + 68))(*(_DWORD *)(v2 + 68), this, string);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      v3,
      v5,
      v6,
      v7);
  StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"windows.AppLaunch", -1, 1) != 2 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      (void *)0x80070057,
      v5,
      v6,
      v7);
  WindowsDeleteString(string[0]);
}
