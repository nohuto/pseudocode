/*
 * XREFs of ?Copy@CConfirmConflictItem@@QAEJPBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x69997192
 * Callers:
 *     ?_Init@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AAEJIPAUCONFIRM_CONFLICT_ITEM@@@Z @ 0x69BA838A (-_Init@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AAEJIPAUCONFIRM_CONFLICT_.c)
 * Callees:
 *     ?Release@?$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QAEXXZ @ 0x69A24D2F (-Release@-$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QAEXXZ.c)
 *     ?s_Duplicate@CConfirmConflictItem@@CGJPAUCONFIRM_CONFLICT_ITEM@@PBU2@@Z @ 0x69BA847C (-s_Duplicate@CConfirmConflictItem@@CGJPAUCONFIRM_CONFLICT_ITEM@@PBU2@@Z.c)
 */

int __thiscall CConfirmConflictItem::Copy(struct CONFIRM_CONFLICT_ITEM *this, const struct CONFIRM_CONFLICT_ITEM *a2)
{
  struct CONFIRM_CONFLICT_ITEM *v3; // [esp+0h] [ebp-8h]
  const struct CONFIRM_CONFLICT_ITEM *v4; // [esp+4h] [ebp-4h]

  CTSmartStruct<CONFIRM_CONFLICT_ITEM,CConfirmConflictItem>::Release();
  return CConfirmConflictItem::s_Duplicate(v3, v4);
}
