/*
 * XREFs of _IPropertyStore_GetIDList@12 @ 0x69CBE45B
 * Callers:
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B846D4 (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _PropVariantToIDList@8 @ 0x698C4D89 (_PropVariantToIDList@8.c)
 */

int __thiscall IPropertyStore_GetIDList(void *this, LPITEMIDLIST *a2)
{
  int v2; // esi
  PROPVARIANT pvar; // [esp+8h] [ebp-14h] BYREF

  *a2 = 0;
  v2 = (*(int (__thiscall **)(_DWORD, void *, int *, PROPVARIANT *))(*(_DWORD *)this + 20))(
         *(_DWORD *)(*(_DWORD *)this + 20),
         this,
         dword_69889364,
         &pvar);
  if ( v2 >= 0 )
  {
    v2 = PropVariantToIDList(&pvar.vt, a2);
    PropVariantClear(&pvar);
  }
  return v2;
}
