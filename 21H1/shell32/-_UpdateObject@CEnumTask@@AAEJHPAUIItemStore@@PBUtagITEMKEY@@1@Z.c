/*
 * XREFs of ?_UpdateObject@CEnumTask@@AAEJHPAUIItemStore@@PBUtagITEMKEY@@1@Z @ 0x69C2C3A4
 * Callers:
 *     ?_MergeEnumToView@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStore@@PAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x69C2BB0B (-_MergeEnumToView@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStore@@PAV-$CDSA@UtagITEMKEY@@@@12@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ItemStore_TransferUpdateItem@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIItemStoreOwner@@1@Z @ 0x69B97445 (-ItemStore_TransferUpdateItem@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIItemStoreOwner@@1@Z.c)
 *     ?_AddItemChangeRecord@CEnumTask@@AAEJPAUtagITEM_CHANGE_RECORD@@@Z @ 0x69C2A48A (-_AddItemChangeRecord@CEnumTask@@AAEJPAUtagITEM_CHANGE_RECORD@@@Z.c)
 */

int __thiscall CEnumTask::_UpdateObject(
        struct IItemStore **this,
        int a2,
        struct IItemStore *a3,
        const struct tagITEMKEY *a4,
        const struct tagITEMKEY *a5)
{
  struct IItemStoreOwner *v6; // [esp+0h] [ebp-20h]
  const struct tagITEMKEY *v7; // [esp+4h] [ebp-1Ch]
  _DWORD v8[5]; // [esp+8h] [ebp-18h] BYREF

  if ( !a2 )
    return ItemStore_TransferUpdateItem((unsigned int)a4, (int *)a3, this[17], a5, v6, v7);
  v8[1] = *(_DWORD *)a5;
  v8[2] = *((_DWORD *)a5 + 1);
  v8[3] = *(_DWORD *)a4;
  v8[4] = *((_DWORD *)a4 + 1);
  v8[0] = 2;
  return CEnumTask::_AddItemChangeRecord((CEnumTask *)this, (struct tagITEM_CHANGE_RECORD *)v8);
}
