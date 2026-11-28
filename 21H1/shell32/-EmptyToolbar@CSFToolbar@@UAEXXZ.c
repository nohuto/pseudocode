/*
 * XREFs of ?EmptyToolbar@CSFToolbar@@UAEXXZ @ 0x69CD73E0
 * Callers:
 *     <none>
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?InlineDeleteButton@CSFToolbar@@IAEHH@Z @ 0x69CD7709 (-InlineDeleteButton@CSFToolbar@@IAEHH@Z.c)
 */

void __thiscall CSFToolbar::EmptyToolbar(struct _DPA **this)
{
  struct _DPA *v2; // eax

  if ( this[41] )
  {
    while ( CSFToolbar::InlineDeleteButton((CSFToolbar *)this, 0) )
      ;
  }
  v2 = this[48];
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)OrderItem_FreeItem, (void *)1);
    this[48] = 0;
  }
  this[62] = (struct _DPA *)((unsigned int)this[62] | 4);
  this[56] = 0;
}
