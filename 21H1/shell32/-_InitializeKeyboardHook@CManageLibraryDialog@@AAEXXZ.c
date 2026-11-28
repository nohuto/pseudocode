/*
 * XREFs of ?_InitializeKeyboardHook@CManageLibraryDialog@@AAEXXZ @ 0x69BFCF0A
 * Callers:
 *     ?OnInitDialog@CManageLibraryDialog@@MAEJIJ@Z @ 0x69BFCA30 (-OnInitDialog@CManageLibraryDialog@@MAEJIJ@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CManageLibraryDialog::_InitializeKeyboardHook(CManageLibraryDialog *this)
{
  DWORD CurrentThreadId; // eax

  if ( !*((_DWORD *)this + 134) )
  {
    TlsSetValue(g_tlsManageLibraryDialog, this);
    CurrentThreadId = GetCurrentThreadId();
    *((_DWORD *)this + 134) = SetWindowsHookExW(3, CManageLibraryDialog::s_MessageHookProc, 0, CurrentThreadId);
  }
}
