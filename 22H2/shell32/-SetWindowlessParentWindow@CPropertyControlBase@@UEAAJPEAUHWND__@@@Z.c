/*
 * XREFs of ?SetWindowlessParentWindow@CPropertyControlBase@@UEAAJPEAUHWND__@@@Z @ 0x1800DD1B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::SetWindowlessParentWindow(CPropertyControlBase *this, HWND a2)
{
  *((_QWORD *)this + 4) = a2;
  return 0LL;
}
