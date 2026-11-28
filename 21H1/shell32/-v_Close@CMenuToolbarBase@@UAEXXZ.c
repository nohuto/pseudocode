/*
 * XREFs of ?v_Close@CMenuToolbarBase@@UAEXXZ @ 0x698CF4B0
 * Callers:
 *     ?v_Close@CMenuStaticToolbar@@UAEXXZ @ 0x698CF460 (-v_Close@CMenuStaticToolbar@@UAEXXZ.c)
 *     ?v_Close@CToolbarMenu@@UAEXXZ @ 0x69CE87E0 (-v_Close@CToolbarMenu@@UAEXXZ.c)
 * Callees:
 *     ?EmptyToolbar@CMenuToolbarBase@@QAEXXZ @ 0x698CF9CB (-EmptyToolbar@CMenuToolbarBase@@QAEXXZ.c)
 */

void __thiscall CMenuToolbarBase::v_Close(HWND *this)
{
  UINT_PTR v2; // [esp-4h] [ebp-8h]
  UINT_PTR v3; // [esp-4h] [ebp-8h]
  UINT_PTR v4; // [esp-4h] [ebp-8h]
  UINT_PTR v5; // [esp-4h] [ebp-8h]
  UINT_PTR v6; // [esp-4h] [ebp-8h]
  UINT_PTR v7; // [esp-4h] [ebp-8h]
  UINT_PTR v8; // [esp-4h] [ebp-8h]

  CMenuToolbarBase::EmptyToolbar((CMenuToolbarBase *)this);
  if ( this[2] )
  {
    LODWORD(v2) = 32769;
    KillTimer(this[2], v2);
    LODWORD(v3) = 32770;
    KillTimer(this[2], v3);
    LODWORD(v4) = 32771;
    KillTimer(this[2], v4);
    LODWORD(v5) = 32772;
    KillTimer(this[2], v5);
    LODWORD(v6) = 32773;
    KillTimer(this[2], v6);
    LODWORD(v7) = 32774;
    KillTimer(this[2], v7);
    LODWORD(v8) = 32777;
    KillTimer(this[2], v8);
    DestroyWindow(this[2]);
    this[2] = 0;
  }
}
