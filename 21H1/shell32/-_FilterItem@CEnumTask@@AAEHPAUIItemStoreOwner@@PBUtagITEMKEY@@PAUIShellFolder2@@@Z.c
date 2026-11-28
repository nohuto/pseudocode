/*
 * XREFs of ?_FilterItem@CEnumTask@@AAEHPAUIItemStoreOwner@@PBUtagITEMKEY@@PAUIShellFolder2@@@Z @ 0x69C2AD67
 * Callers:
 *     ?_EnumItemsToDPA@CEnumTask@@AAEJPAUIEnumIDList@@PAUIItemStoreOwner@@PAUIShellFolder2@@HPAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x69C2AA76 (-_EnumItemsToDPA@CEnumTask@@AAEJPAUIEnumIDList@@PAUIItemStoreOwner@@PAUIShellFolder2@@HPAV-$CDSA.c)
 *     ?_FilterFlatItemStore@CEnumTask@@AAEJPAUIShellFolder2@@@Z @ 0x69C2AB83 (-_FilterFlatItemStore@CEnumTask@@AAEJPAUIShellFolder2@@@Z.c)
 *     ?_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z @ 0x69C2B4C5 (-_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_FilterItem@@YG?AW4ITEM_FLAGS@@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@PAUIItemFilter@@PAUIQueryContinue@@HK@Z @ 0x69C2AC70 (-_FilterItem@@YG-AW4ITEM_FLAGS@@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInf.c)
 */

int __thiscall CEnumTask::_FilterItem(
        CEnumTask *this,
        struct IItemStoreOwner *a2,
        const struct tagITEMKEY *a3,
        struct IShellFolder2 *a4)
{
  int v4; // ebx

  v4 = _FilterItem(
         (int *)a2,
         a3,
         (struct IItemStore *)a4,
         *((struct tagITEMKEY **)this + 22),
         *((struct IItemStore **)this + 13),
         (struct IShellFolder2 *)this + 2,
         1,
         *((_DWORD *)this + 23));
  (*(void (__thiscall **)(_DWORD, struct IItemStoreOwner *, const struct tagITEMKEY *, _DWORD, int, int))(*(_DWORD *)a2 + 76))(
    *(_DWORD *)(*(_DWORD *)a2 + 76),
    a2,
    a3,
    0,
    1879048194,
    v4);
  return v4 & 2;
}
