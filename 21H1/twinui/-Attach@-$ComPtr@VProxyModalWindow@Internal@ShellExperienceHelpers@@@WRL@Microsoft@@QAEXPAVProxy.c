/*
 * XREFs of ?Attach@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@QAEXPAVProxyModalWindow@Internal@ShellExperienceHelpers@@@Z @ 0x102CBD9F
 * Callers:
 *     ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AAPAUHWND__@@AAPAU4@AAPAUIPrivilegedForegroundOperations@@@Details@WRL@Microsoft@@YGJPAPAVProxyModalWindow@Internal@ShellExperienceHelpers@@AAPAUHWND__@@1AAPAUIPrivilegedForegroundOperations@@@Z @ 0x101427DA (--$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AAPAUHWND__@@AAPAU4.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::Attach(void *this, int a2)
{
  int result; // eax

  if ( *(_DWORD *)this )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)(*(_DWORD *)this + 16) + 8))(
      *(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 16) + 8),
      *(_DWORD *)this + 16);
  result = a2;
  *(_DWORD *)this = a2;
  return result;
}
