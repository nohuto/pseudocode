/*
 * XREFs of ?InternalAddRef@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IBEXXZ @ 0x102CD82E
 * Callers:
 *     ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AAPAUHWND__@@AAPAU4@AAPAUIPrivilegedForegroundOperations@@@Details@WRL@Microsoft@@YGJPAPAVProxyModalWindow@Internal@ShellExperienceHelpers@@AAPAUHWND__@@1AAPAUIPrivilegedForegroundOperations@@@Z @ 0x101427DA (--$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AAPAUHWND__@@AAPAU4.c)
 *     ??4?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@QAEAAV012@PAVProxyModalWindow@Internal@ShellExperienceHelpers@@@Z @ 0x102CB442 (--4-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@QAEAAV012@PAVProx.c)
 *     ?s_WndProcBase@?$CWRLImpWndProc@VProxyModalWindow@Internal@ShellExperienceHelpers@@@@KGJPAUHWND__@@IIJ@Z @ 0x102D6680 (-s_WndProcBase@-$CWRLImpWndProc@VProxyModalWindow@Internal@ShellExperienceHelpers@@@@KGJPAUHWND_.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalAddRef(int *this)
{
  int result; // eax

  result = *this;
  if ( *this )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)(result + 16) + 4))(
             *(_DWORD *)(*(_DWORD *)(result + 16) + 4),
             result + 16);
  return result;
}
