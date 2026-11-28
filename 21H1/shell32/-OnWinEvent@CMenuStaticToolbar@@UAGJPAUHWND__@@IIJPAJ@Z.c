/*
 * XREFs of ?OnWinEvent@CMenuStaticToolbar@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x698DF150
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnContextMenu@CMenuStaticToolbar@@IAEJIJ@Z @ 0x69CE76DE (-_OnContextMenu@CMenuStaticToolbar@@IAEJIJ@Z.c)
 */

int __thiscall CMenuStaticToolbar::OnWinEvent(
        void *ecx0,
        CMenuStaticToolbar *this,
        HWND a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        int *a7)
{
  if ( a4 != 123 )
    return CMenuToolbarBase::OnWinEvent(this, a3, a4, a5, a6, a7);
  *a7 = CMenuStaticToolbar::_OnContextMenu(this, (unsigned int)ecx0, a6);
  return 0;
}
