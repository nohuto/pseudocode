/*
 * XREFs of ??1?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@QAE@XZ @ 0x102CA956
 * Callers:
 *     ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AAPAUHWND__@@AAPAU4@AAPAUIPrivilegedForegroundOperations@@@Details@WRL@Microsoft@@YGJPAPAVProxyModalWindow@Internal@ShellExperienceHelpers@@AAPAUHWND__@@1AAPAUIPrivilegedForegroundOperations@@@Z @ 0x101427DA (--$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AAPAUHWND__@@AAPAU4.c)
 *     ??R_lambda_3708494dbef116f624c7c386cd2eea6f_@@QBEXXZ @ 0x10142F2E (--R_lambda_3708494dbef116f624c7c386cd2eea6f_@@QBEXXZ.c)
 *     ??0ProxyModalWindow@Internal@ShellExperienceHelpers@@QAE@XZ @ 0x102CA6DA (--0ProxyModalWindow@Internal@ShellExperienceHelpers@@QAE@XZ.c)
 *     ?s_WndProcBase@?$CWRLImpWndProc@VProxyModalWindow@Internal@ShellExperienceHelpers@@@@KGJPAUHWND__@@IIJ@Z @ 0x102D6680 (-s_WndProcBase@-$CWRLImpWndProc@VProxyModalWindow@Internal@ShellExperienceHelpers@@@@KGJPAUHWND_.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __thiscall Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::~ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>(
        void *this)
{
  return Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(this);
}
