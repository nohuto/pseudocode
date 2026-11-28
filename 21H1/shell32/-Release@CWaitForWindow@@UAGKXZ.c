/*
 * XREFs of ?Release@CWaitForWindow@@UAGKXZ @ 0x69A737C0
 * Callers:
 *     _SHOpenOrGetWebBrowserApp@12 @ 0x69A75380 (_SHOpenOrGetWebBrowserApp@12.c)
 * Callees:
 *     ??_GCWaitForWindow@@AAEPAXI@Z @ 0x69A72F44 (--_GCWaitForWindow@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CWaitForWindow::Release(CWaitForWindow *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CWaitForWindow::`scalar deleting destructor'((HANDLE *)this, (unsigned int)this);
  return v1;
}
