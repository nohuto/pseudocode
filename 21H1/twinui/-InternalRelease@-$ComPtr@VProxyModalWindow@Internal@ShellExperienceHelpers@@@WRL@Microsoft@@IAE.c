/*
 * XREFs of ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IAEKXZ @ 0x102CD85B
 * Callers:
 *     ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AAPAUHWND__@@AAPAU4@AAPAUIPrivilegedForegroundOperations@@@Details@WRL@Microsoft@@YGJPAPAVProxyModalWindow@Internal@ShellExperienceHelpers@@AAPAUHWND__@@1AAPAUIPrivilegedForegroundOperations@@@Z @ 0x101427DA (--$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AAPAUHWND__@@AAPAU4.c)
 *     ??R_lambda_3708494dbef116f624c7c386cd2eea6f_@@QBEXXZ @ 0x10142F2E (--R_lambda_3708494dbef116f624c7c386cd2eea6f_@@QBEXXZ.c)
 *     ??1?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@QAE@XZ @ 0x102CA956 (--1-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??1ProxyModalWindow@Internal@ShellExperienceHelpers@@UAE@XZ @ 0x102CAFD6 (--1ProxyModalWindow@Internal@ShellExperienceHelpers@@UAE@XZ.c)
 *     ??4?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@QAEAAV012@PAVProxyModalWindow@Internal@ShellExperienceHelpers@@@Z @ 0x102CB442 (--4-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@QAEAAV012@PAVProx.c)
 *     ?s_WndProcBase@?$CWRLImpWndProc@VProxyModalWindow@Internal@ShellExperienceHelpers@@@@KGJPAUHWND__@@IIJ@Z @ 0x102D6680 (-s_WndProcBase@-$CWRLImpWndProc@VProxyModalWindow@Internal@ShellExperienceHelpers@@@@KGJPAUHWND_.c)
 *     ?v_WndProc@ProxyModalWindow@Internal@ShellExperienceHelpers@@EAEJPAUHWND__@@IIJ@Z @ 0x102D67F0 (-v_WndProc@ProxyModalWindow@Internal@ShellExperienceHelpers@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(int *this)
{
  int v1; // edx
  int result; // eax

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)(v1 + 16) + 8))(
             *(_DWORD *)(*(_DWORD *)(v1 + 16) + 8),
             v1 + 16);
  }
  return result;
}
