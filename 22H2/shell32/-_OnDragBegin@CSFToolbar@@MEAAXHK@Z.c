/*
 * XREFs of ?_OnDragBegin@CSFToolbar@@MEAAXHK@Z @ 0x1805627D0
 * Callers:
 *     ?_OnDragBegin@CMenuSFToolbar@@MEAAXHK@Z @ 0x1805706E0 (-_OnDragBegin@CMenuSFToolbar@@MEAAXHK@Z.c)
 * Callees:
 *     SHDoDragDropWithPreferredEffect @ 0x1802769B0 (SHDoDragDropWithPreferredEffect.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x18056227C (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 */

void __fastcall CSFToolbar::_OnDragBegin(CSFToolbar *this, unsigned int a2, int a3)
{
  int *v3; // rsi
  ITEMIDLIST *v6; // rbx

  v3 = (int *)((char *)this + 268);
  v6 = (ITEMIDLIST *)CSFToolbar::_IDToPidl(this, a2, (int *)this + 67);
  SendMessageW(*((HWND *)this + 30), 0x448u, *v3, 0LL);
  if ( *((_QWORD *)this + 30) && v6 )
    SHDoDragDropWithPreferredEffect(0LL, *((void **)this + 27), v6, a3, 0LL);
  CoTaskMemFree(v6);
  *v3 = -1;
}
