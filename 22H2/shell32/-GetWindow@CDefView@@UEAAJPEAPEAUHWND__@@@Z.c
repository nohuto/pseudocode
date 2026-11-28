/*
 * XREFs of ?GetWindow@CDefView@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800DCB80
 * Callers:
 *     ?GetWindow@CDefView@@WHA@EAAJPEAPEAUHWND__@@@Z @ 0x1801523D0 (-GetWindow@CDefView@@WHA@EAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::GetWindow(CDefView *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 79);
  return 0LL;
}
