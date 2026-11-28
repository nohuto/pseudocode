/*
 * XREFs of ?_ProcessArgs@CNewMenu@@AAAPAGPBGZZ @ 0x69C7C07C
 * Callers:
 *     ?_RunCommand@CNewMenu@@AAEJPAUHWND__@@PBG1@Z @ 0x69C7C0C2 (-_RunCommand@CNewMenu@@AAEJPAUHWND__@@PBG1@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned __int16 *CNewMenu::_ProcessArgs(CNewMenu *this, LPCVOID lpSource, ...)
{
  DWORD v2; // eax
  WCHAR Buffer[2]; // [esp+0h] [ebp-Ch] BYREF
  va_list Arguments; // [esp+4h] [ebp-8h] BYREF
  va_list va; // [esp+1Ch] [ebp+10h] BYREF

  va_start(va, lpSource);
  va_copy(Arguments, va);
  v2 = FormatMessageW(0x500u, lpSource, 0, 0, Buffer, 0, &Arguments);
  return v2 != 0 ? *(unsigned __int16 **)Buffer : 0;
}
