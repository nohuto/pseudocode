/*
 * XREFs of ?_GetItem@CDefView@@AAEJHPAPAUIItem@@@Z @ 0x69977B4E
 * Callers:
 *     ?_GetChildId@CDefView@@AAEJHPAPAUIChildId@@@Z @ 0x69977AF1 (-_GetChildId@CDefView@@AAEJHPAPAUIChildId@@@Z.c)
 *     ?GetItem@CDefView@@UAGJHABU_GUID@@PAPAX@Z @ 0x69A3F060 (-GetItem@CDefView@@UAGJHABU_GUID@@PAPAX@Z.c)
 *     ?SelectItem@CDefView@@UAGJHK@Z @ 0x69A450F0 (-SelectItem@CDefView@@UAGJHK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CDefView::_GetItem(CDefView *this, unsigned int a2, struct IItem **a3)
{
  int v3; // ecx
  int v4; // ecx

  v3 = *((_DWORD *)this + 195);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int, struct IItem **))(*(_DWORD *)v3 + 132))(
             *(_DWORD *)(*(_DWORD *)v3 + 132),
             v3,
             a2,
             a3);
  v4 = -2147467259;
  *a3 = 0;
  return v4;
}
