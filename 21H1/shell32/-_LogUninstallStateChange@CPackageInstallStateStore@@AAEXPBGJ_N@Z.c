/*
 * XREFs of ?_LogUninstallStateChange@CPackageInstallStateStore@@AAEXPBGJ_N@Z @ 0x69BE086E
 * Callers:
 *     ?BeginUninstall@CPackageInstallStateStore@@UAGJPBG@Z @ 0x69BDF160 (-BeginUninstall@CPackageInstallStateStore@@UAGJPBG@Z.c)
 *     ?EndUninstall@CPackageInstallStateStore@@UAGJPBGH@Z @ 0x69BDF590 (-EndUninstall@CPackageInstallStateStore@@UAGJPBGH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _McTemplateU0zzq_EtwEventWriteTransfer@20 @ 0x69BE0F7E (_McTemplateU0zzq_EtwEventWriteTransfer@20.c)
 */

void __thiscall CPackageInstallStateStore::_LogUninstallStateChange(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        char a3,
        bool a4)
{
  WCHAR Buffer[260]; // [esp+4h] [ebp-20Ch] BYREF

  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, a4 + 51258, Buffer, 260) - 1) <= 0x103
    && (byte_69D46942 & 1) != 0 )
  {
    McTemplateU0zzq_EtwEventWriteTransfer(a2, Buffer, a3);
  }
}
