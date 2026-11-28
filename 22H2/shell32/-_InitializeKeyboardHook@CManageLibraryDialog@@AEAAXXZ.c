/*
 * XREFs of ?_InitializeKeyboardHook@CManageLibraryDialog@@AEAAXXZ @ 0x18044698C
 * Callers:
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x180446250 (-OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CManageLibraryDialog::_InitializeKeyboardHook(CManageLibraryDialog *this)
{
  DWORD CurrentThreadId; // eax

  if ( !*((_QWORD *)this + 89) )
  {
    TlsSetValue(g_tlsManageLibraryDialog, this);
    CurrentThreadId = GetCurrentThreadId();
    *((_QWORD *)this + 89) = SetWindowsHookExW(3, CManageLibraryDialog::s_MessageHookProc, 0LL, CurrentThreadId);
  }
}
