/*
 * XREFs of ?_OnToolTipsCreated@CSFToolbar@@MAEXPAUtagNMTOOLTIPSCREATED@@@Z @ 0x69CDAC80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CSFToolbar::_OnToolTipsCreated(CSFToolbar *this, struct tagNMTOOLTIPSCREATED *a2)
{
  int idFrom_high; // [esp-10h] [ebp-14h]
  LPARAM _0; // [esp+0h] [ebp-4h]

  idFrom_high = HIDWORD(a2->hdr.idFrom);
  *((_DWORD *)this + 42) = idFrom_high;
  SHSetWindowBits(idFrom_high, -16, 3, 3);
  SendMessageW(*((HWND *)this + 42), 0x403u, 0x7FFF00000002uLL, _0);
}
