/*
 * XREFs of ?SHOpenEffectiveToken@@YGJKHPAPAX@Z @ 0x100B1587
 * Callers:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_USER@@@Z @ 0x100B14FF (--$SHQueryToken@U_TOKEN_USER@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_USER@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall SHOpenEffectiveToken(PHANDLE TokenHandle, int a2, void **a3)
{
  HANDLE CurrentThread; // eax
  int result; // eax
  bool v5; // sf
  HANDLE CurrentProcess; // eax
  bool v7; // sf

  *TokenHandle = 0;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 0, TokenHandle) )
    return 0;
  result = GetLastError();
  v5 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v5 = result < 0;
  }
  if ( !v5 )
    return -2147467259;
  if ( result != -2147023888 )
    return result;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, TokenHandle) )
    return 0;
  result = GetLastError();
  v7 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v7 = result < 0;
  }
  if ( !v7 )
    return -2147467259;
  return result;
}
