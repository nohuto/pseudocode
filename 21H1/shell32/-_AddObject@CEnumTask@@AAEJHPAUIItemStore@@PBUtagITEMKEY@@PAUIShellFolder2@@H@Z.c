/*
 * XREFs of ?_AddObject@CEnumTask@@AAEJHPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@H@Z @ 0x69C2A4C4
 * Callers:
 *     ?_IncrFillEnumToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x69C2B85C (-_IncrFillEnumToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 *     ?_MergeEnumToView@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStore@@PAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x69C2BB0B (-_MergeEnumToView@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStore@@PAV-$CDSA@UtagITEMKEY@@@@12@Z.c)
 * Callees:
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QAEJPBUtagITEMKEY@@PAH@Z @ 0x69AC3095 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QAEJPBUtagITEMKEY@@PAH@Z.c)
 *     ?ItemStore_TransferInsertItem@@YGJPAUIItemStore@@PBUtagITEMKEY@@0PAU2@@Z @ 0x69B97374 (-ItemStore_TransferInsertItem@@YGJPAUIItemStore@@PBUtagITEMKEY@@0PAU2@@Z.c)
 *     ?FlagsFromItemKeyAndStore@@YG?AW4ITEM_FLAGS@@PAUIItemStore@@PBUtagITEMKEY@@@Z @ 0x69C0C36C (-FlagsFromItemKeyAndStore@@YG-AW4ITEM_FLAGS@@PAUIItemStore@@PBUtagITEMKEY@@@Z.c)
 *     ?_AddItemChangeRecord@CEnumTask@@AAEJPAUtagITEM_CHANGE_RECORD@@@Z @ 0x69C2A48A (-_AddItemChangeRecord@CEnumTask@@AAEJPAUtagITEM_CHANGE_RECORD@@@Z.c)
 */

int __thiscall CEnumTask::_AddObject(
        struct IItemStore **this,
        int a2,
        struct IItemStore *a3,
        struct tagITEMKEY **a4,
        struct IShellFolder2 *a5,
        int i)
{
  int result; // eax
  int v8; // eax
  struct IItemStore *v9; // [esp+0h] [ebp-24h]
  struct tagITEMKEY *v10[5]; // [esp+4h] [ebp-20h] BYREF
  struct tagITEMKEY *pitem; // [esp+18h] [ebp-Ch] BYREF
  struct tagITEMKEY *v12; // [esp+1Ch] [ebp-8h]

  if ( !a2 )
    return ItemStore_TransferInsertItem((int)a4, (int *)a3, this[17], (const struct tagITEMKEY *)&pitem, v9, v10[0]);
  if ( a3 == this[16] )
  {
    pitem = *a4;
    v12 = a4[1];
  }
  else
  {
    result = ItemStore_TransferInsertItem((int)a4, (int *)a3, this[16], (const struct tagITEMKEY *)&pitem, v9, v10[0]);
    if ( result < 0 )
      return result;
  }
  if ( (FlagsFromItemKeyAndStore((int)this[16], (int)&pitem) & 2) != 0 )
    return CDSA_Base<tagITEMKEY>::AppendItem(this + 15, &pitem, 0);
  v8 = i;
  if ( i == -1 )
    v8 = 0x7FFFFFFF;
  if ( g_pfn_DSA_InsertItem(this[14], v8, &pitem) == -1 )
    return -2147024882;
  v10[0] = 0;
  v10[1] = pitem;
  v10[2] = v12;
  return CEnumTask::_AddItemChangeRecord((CEnumTask *)this, (struct tagITEM_CHANGE_RECORD *)v10);
}
