/*
 * XREFs of ?_CreateRestrictedToken@@YGJ_NPAPAX@Z @ 0x103CF777
 * Callers:
 *     ?_InitRestrictedProcess@@YGJPAPAX0@Z @ 0x103CFA55 (-_InitRestrictedProcess@@YGJPAPAX0@Z.c)
 * Callees:
 *     _CloseHandle@4 @ 0x10126BE8 (_CloseHandle@4.c)
 *     _GetCurrentProcess@0 @ 0x10126C26 (_GetCurrentProcess@0.c)
 *     ?_CreateRestrictedTokenFromSpecifiedToken@@YGJKPAXPAPAX@Z @ 0x103CF7D9 (-_CreateRestrictedTokenFromSpecifiedToken@@YGJKPAXPAPAX@Z.c)
 */

unsigned int __fastcall _CreateRestrictedToken(int a1, _DWORD *a2)
{
  HANDLE CurrentProcess; // eax
  signed int LastError; // eax
  unsigned int RestrictedTokenFromSpecifiedToken; // esi
  bool v6; // sf
  void *v8; // [esp+0h] [ebp-8h]
  HANDLE TokenHandle; // [esp+4h] [ebp-4h] BYREF

  *a2 = 0;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 0x8Bu, &TokenHandle) )
  {
    RestrictedTokenFromSpecifiedToken = _CreateRestrictedTokenFromSpecifiedToken(
                                          (unsigned int)a2,
                                          v8,
                                          (void **)TokenHandle);
    CloseHandle(TokenHandle);
  }
  else
  {
    LastError = GetLastError();
    RestrictedTokenFromSpecifiedToken = LastError;
    v6 = LastError < 0;
    if ( LastError > 0 )
    {
      RestrictedTokenFromSpecifiedToken = (unsigned __int16)LastError | 0x80070000;
      v6 = 1;
    }
    if ( !v6 )
      return -2147467259;
  }
  return RestrictedTokenFromSpecifiedToken;
}
