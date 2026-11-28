/*
 * XREFs of ?SniffComplete@CAutoPlayUI@@UAGXK@Z @ 0x101C9EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SniffComplete@CAutoplayDialog@@QAEXK@Z @ 0x101D06CB (-SniffComplete@CAutoplayDialog@@QAEXK@Z.c)
 */

void __stdcall CAutoPlayUI::SniffComplete(CAutoPlayUI *this, unsigned int a2)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  CAutoplayDialog::SniffComplete(*((CAutoplayDialog **)this + 3), a2);
  SetEvent(*((HANDLE *)this + 10));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
}
