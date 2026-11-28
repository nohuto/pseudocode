/*
 * XREFs of ?_GetInFolderDisplayName@CDelegateFolderBaseNoUI@@MAEJPBU_ITEMID_CHILD@@PAPAG@Z @ 0x69CBB000
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CDelegateFolderBaseNoUI::_GetInFolderDisplayName(
        CDelegateFolderBaseNoUI *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3)
{
  return (*(int (__thiscall **)(CDelegateFolderBaseNoUI *, const struct _ITEMID_CHILD *, unsigned __int16 **))(*(_DWORD *)this + 40))(
           this,
           a2,
           a3);
}
