/*
 * XREFs of ?SetInnerFocus@CListViewHost@@UAGJH@Z @ 0x69966120
 * Callers:
 *     ?_SetFocus@CDefView@@AAEXXZ @ 0x69966083 (-_SetFocus@CDefView@@AAEXXZ.c)
 * Callees:
 *     ?_IsWindowVisibleAndNonZeroSize@@YGHPAUHWND__@@@Z @ 0x69978048 (-_IsWindowVisibleAndNonZeroSize@@YGHPAUHWND__@@@Z.c)
 */

int __userpurge CListViewHost::SetInnerFocus@<eax>(int a1@<esi>, CListViewHost *this, int a3)
{
  HWND v4; // esi
  LPARAM _FFFFFFFC; // [esp-4h] [ebp-4h]
  HWND v6; // [esp-4h] [ebp-4h]

  if ( !a3 )
  {
    LODWORD(_FFFFFFFC) = a1;
    v4 = (HWND)SendMessageW((HWND)*((_DWORD *)this + 112), 0x101Fu, 0LL, _FFFFFFFC);
    if ( _IsWindowVisibleAndNonZeroSize(v6) )
      SetFocus(v4);
  }
  return 0;
}
