/*
 * XREFs of ??_GExplorerCommandItem@@QAEPAXI@Z @ 0x69B60E23
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SGJPAUHWND__@@IIJ@Z @ 0x698AF520 (-s_WndProc@CCommandModuleInner@@SGJPAUHWND__@@IIJ@Z.c)
 *     ?DoWork@CGetCommandStateTask@@UAGJXZ @ 0x69B60F70 (-DoWork@CGetCommandStateTask@@UAGJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

LPVOID *__thiscall ExplorerCommandItem::`scalar deleting destructor'(LPVOID *this, unsigned int a2)
{
  CoTaskMemFree(this[6]);
  CoTaskMemFree(this[7]);
  operator delete(this);
  return this;
}
