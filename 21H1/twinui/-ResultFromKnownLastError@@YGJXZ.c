/*
 * XREFs of ?ResultFromKnownLastError@@YGJXZ @ 0x100AD607
 * Callers:
 *     ?RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QAEJPAUHWND__@@0PAUIPrivilegedForegroundOperations@@@Z @ 0x10143C74 (-RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QAEJPAUHWND__@@0PAUIPr.c)
 * Callees:
 *     <none>
 */

int __stdcall ResultFromKnownLastError()
{
  int result; // eax
  bool v1; // sf

  result = GetLastError();
  v1 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v1 = result < 0;
  }
  if ( !v1 )
    return -2147467259;
  return result;
}
