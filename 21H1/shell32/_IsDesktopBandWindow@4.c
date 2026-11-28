/*
 * XREFs of _IsDesktopBandWindow@4 @ 0x69AA1D5A
 * Callers:
 *     _IsImmersiveUICaller@4 @ 0x69AA1D92 (_IsImmersiveUICaller@4.c)
 *     ?_ExecModernErrorDialogThreadProc@@YGKPAX@Z @ 0x69AD6770 (-_ExecModernErrorDialogThreadProc@@YGKPAX@Z.c)
 *     _SHExecuteErrorMessageBox@20 @ 0x69AD6C50 (_SHExecuteErrorMessageBox@20.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall IsDesktopBandWindow(void *this)
{
  int WindowBand; // eax
  int v2; // ecx
  int v4; // [esp+0h] [ebp-8h] BYREF

  WindowBand = GetWindowBand(this, &v4);
  v2 = 1;
  if ( WindowBand )
    return v4 == 1;
  return v2;
}
