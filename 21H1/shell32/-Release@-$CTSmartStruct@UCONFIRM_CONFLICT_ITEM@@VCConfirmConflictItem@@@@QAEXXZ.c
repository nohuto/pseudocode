/*
 * XREFs of ?Release@?$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QAEXXZ @ 0x69A24D2F
 * Callers:
 *     ?Copy@CConfirmConflictItem@@QAEJPBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x69997192 (-Copy@CConfirmConflictItem@@QAEJPBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     ??1CConfirmConflictItem@@QAE@XZ @ 0x69A24270 (--1CConfirmConflictItem@@QAE@XZ.c)
 *     ?s_Duplicate@CConfirmConflictItem@@CGJPAUCONFIRM_CONFLICT_ITEM@@PBU2@@Z @ 0x69BA847C (-s_Duplicate@CConfirmConflictItem@@CGJPAUCONFIRM_CONFLICT_ITEM@@PBU2@@Z.c)
 * Callees:
 *     _FreeConfirmConflictItem@4 @ 0x69A252FB (_FreeConfirmConflictItem@4.c)
 */

int __thiscall CTSmartStruct<CONFIRM_CONFLICT_ITEM,CConfirmConflictItem>::Release(void *this)
{
  _BYTE v2[24]; // [esp+8h] [ebp-18h] BYREF

  qmemcpy(v2, this, sizeof(v2));
  memset(this, 0, 0x18u);
  return FreeConfirmConflictItem(v2);
}
