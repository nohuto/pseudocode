/*
 * XREFs of ?v_SetValue@CStaticPropertyControl@@EAEJPAUIUnknown@@@Z @ 0x69B2DCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CStaticPropertyControl::v_SetValue(IUnknown **this, struct IUnknown *punk)
{
  IUnknown *v3; // ecx

  IUnknown_Set(this + 51, punk);
  v3 = this[52];
  if ( v3 )
    return ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, struct IUnknown *))v3->__vftable[3].Release)(
             v3->__vftable[3].Release,
             v3,
             punk);
  else
    return 0;
}
