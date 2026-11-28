/*
 * XREFs of ?MoreInterfaceArrived@CAutoPlayUI@@UAGXPBG@Z @ 0x101C9D10
 * Callers:
 *     <none>
 * Callees:
 *     ?MoreInterfaceArrived@CAutoplayDialog@@QAEXPBG@Z @ 0x101CF89D (-MoreInterfaceArrived@CAutoplayDialog@@QAEXPBG@Z.c)
 */

void __stdcall CAutoPlayUI::MoreInterfaceArrived(CAutoPlayUI *this, unsigned __int16 *a2)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  CAutoplayDialog::MoreInterfaceArrived(*((CAutoplayDialog **)this + 3), a2);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
}
