/*
 * XREFs of ?OnWinEvent@CMenuSFToolbar@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x69CE3530
 * Callers:
 *     ?OnWinEvent@CMenuSFToolbar@@WBAA@AGJPAUHWND__@@IIJPAJ@Z @ 0x699B52E0 (-OnWinEvent@CMenuSFToolbar@@WBAA@AGJPAUHWND__@@IIJPAJ@Z.c)
 * Callees:
 *     ?OnWinEvent@CMenuToolbarBase@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x698DF1A0 (-OnWinEvent@CMenuToolbarBase@@UAGJPAUHWND__@@IIJPAJ@Z.c)
 *     ?OnWinEvent@CSFToolbar@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x69CD7C40 (-OnWinEvent@CSFToolbar@@UAGJPAUHWND__@@IIJPAJ@Z.c)
 */

int __stdcall CMenuSFToolbar::OnWinEvent(HWND *this, HWND a2, UINT a3, WPARAM a4, int *a5)
{
  int result; // eax
  WPARAM v6; // [esp-8h] [ebp-Ch]
  WPARAM v7; // [esp-8h] [ebp-Ch]
  LPARAM _0; // [esp+0h] [ebp-4h]

  if ( a3 == 21 )
  {
    if ( this[40] )
    {
      HIDWORD(v6) = GetSysColor(4);
      LODWORD(v6) = 0;
      SendMessageW(this[40], 0x1404u, v6, _0);
    }
    HIDWORD(v7) = GetSysColor(7);
    LODWORD(v7) = 0;
    SendMessageW(this[66], 0x458u, v7, _0);
  }
  result = CMenuToolbarBase::OnWinEvent(this + 64, a2, a3, a4, a5);
  if ( result )
    return CSFToolbar::OnWinEvent(this, a2, a3, a4, a5);
  return result;
}
