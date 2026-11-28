/*
 * XREFs of ?v_UpdateButtons@CMenuSFToolbar@@UAEXH@Z @ 0x69CE7000
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateButtons@CSFToolbar@@IAEXXZ @ 0x69CDB03D (-_UpdateButtons@CSFToolbar@@IAEXXZ.c)
 *     ?NegotiateSize@CMenuSFToolbar@@UAEXXZ @ 0x69CE30D0 (-NegotiateSize@CMenuSFToolbar@@UAEXXZ.c)
 */

void __userpurge CMenuSFToolbar::v_UpdateButtons(HWND *this@<ecx>, LPARAM a2@<esi:edi>, int a3)
{
  HIDWORD(a2) = this;
  CSFToolbar::_UpdateButtons(this - 64, a2);
  if ( *(_DWORD *)(HIDWORD(a2) - 92) && a3 && (*(_BYTE *)(HIDWORD(a2) + 84) & 2) != 0 )
    CMenuSFToolbar::NegotiateSize((HWND *)HIDWORD(a2));
}
