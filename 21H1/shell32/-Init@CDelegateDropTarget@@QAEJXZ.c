/*
 * XREFs of ?Init@CDelegateDropTarget@@QAEJXZ @ 0x698D1532
 * Callers:
 *     ?v_Show@CMenuStaticToolbar@@UAEXHH@Z @ 0x698D1410 (-v_Show@CMenuStaticToolbar@@UAEXHH@Z.c)
 *     ?_RegisterToolbar@CSFToolbar@@IAEXXZ @ 0x69CDAE0A (-_RegisterToolbar@CSFToolbar@@IAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CDelegateDropTarget::Init(CDelegateDropTarget *this)
{
  HWND *v2; // ebx
  int v3; // esi

  v2 = (HWND *)((char *)this + 20);
  v3 = (*(int (__thiscall **)(CDelegateDropTarget *, char *, char *))(*(_DWORD *)this + 28))(
         this,
         (char *)this + 16,
         (char *)this + 20);
  if ( *((HWND *)this + 4) != *v2 && !IsChild(*((HWND *)this + 4), *v2) )
  {
    *v2 = 0;
    *((_DWORD *)this + 4) = 0;
  }
  return v3;
}
