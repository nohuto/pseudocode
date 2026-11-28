/*
 * XREFs of ?_AddItemChangeRecord@CEnumTask@@AEAAJPEAUtagITEM_CHANGE_RECORD@@@Z @ 0x18047FFF4
 * Callers:
 *     ?_AddObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@H@Z @ 0x180480048 (-_AddObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@H@Z.c)
 *     ?_EmptyViewForIncrEnum@CEnumTask@@AEAAXXZ @ 0x1804802D0 (-_EmptyViewForIncrEnum@CEnumTask@@AEAAXXZ.c)
 *     ?_RemoveObject@CEnumTask@@AEAAJHPEBUtagITEMKEY@@@Z @ 0x1804821F8 (-_RemoveObject@CEnumTask@@AEAAJHPEBUtagITEMKEY@@@Z.c)
 *     ?_UpdateObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@1@Z @ 0x1804826A0 (-_UpdateObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@1@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z @ 0x180030244 (-Create@-$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800F0208 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 */

__int64 __fastcall CEnumTask::_AddItemChangeRecord(CEnumTask *this, struct tagITEM_CHANGE_RECORD *a2)
{
  HDSA *v2; // rbx
  HDSA v4; // rcx
  __int64 result; // rax

  v2 = (HDSA *)((char *)this + 176);
  v4 = (HDSA)*((_QWORD *)this + 22);
  if ( !v4 )
  {
    CDSA_Base<tagITEM_CHANGE_RECORD>::Create(v2, 128);
    v4 = *v2;
  }
  result = 2147942414LL;
  if ( v4 )
    return CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v2, a2);
  return result;
}
