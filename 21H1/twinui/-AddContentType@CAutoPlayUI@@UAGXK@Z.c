/*
 * XREFs of ?AddContentType@CAutoPlayUI@@UAGXK@Z @ 0x101C9580
 * Callers:
 *     <none>
 * Callees:
 *     ?AddContentType@CAutoplayDialog@@QAEXK@Z @ 0x101CED62 (-AddContentType@CAutoplayDialog@@QAEXK@Z.c)
 */

void __stdcall CAutoPlayUI::AddContentType(CAutoPlayUI *this, unsigned int a2)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  CAutoplayDialog::AddContentType(*((CAutoplayDialog **)this + 3), a2);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
}
