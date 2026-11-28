/*
 * XREFs of ?GetWindow@CToolBand@@UEAAJPEAPEAUHWND__@@@Z @ 0x1805641D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CToolBand::GetWindow(CToolBand *this, HWND *a2)
{
  HWND v2; // rax

  v2 = (HWND)*((_QWORD *)this + 7);
  *a2 = v2;
  return v2 == 0LL ? 0x80004005 : 0;
}
