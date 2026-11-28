/*
 * XREFs of ?v_DestroyActiveWindow@CCalendarControl@@EEAAXXZ @ 0x1801E3C50
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800D64F8 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     ?v_Commit@CCalendarControl@@EEAAXXZ @ 0x1801E3970 (-v_Commit@CCalendarControl@@EEAAXXZ.c)
 */

void __fastcall CCalendarControl::v_DestroyActiveWindow(CCalendarControl *this)
{
  CCalendarControl::v_Commit((struct _SYSTEMTIME *)this);
  SafeDestroyWindow((HWND *)this + 15);
  *((_DWORD *)this + 92) = 0;
}
