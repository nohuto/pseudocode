/*
 * XREFs of ?Release@CRunnableTask@@UEAAKXZ @ 0x1800BEA60
 * Callers:
 *     CVerbStateTask_CreateInstance @ 0x180014FE0 (CVerbStateTask_CreateInstance.c)
 *     ?Release@CVerbStateTask@@UEAAKXZ @ 0x180027910 (-Release@CVerbStateTask@@UEAAKXZ.c)
 *     ?Release@CRunnableTask@@W7EAAKXZ @ 0x180152ED0 (-Release@CRunnableTask@@W7EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBA@EAAKXZ @ 0x180152EE0 (-Release@CRunnableTask@@WBA@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBI@EAAKXZ @ 0x180152EF0 (-Release@CRunnableTask@@WBI@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WCA@EAAKXZ @ 0x180152F00 (-Release@CRunnableTask@@WCA@EAAKXZ.c)
 *     ?Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIItemSetOperationCallback@@@Z @ 0x18047F19C (-Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPE.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x180482534 (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 *     ?s_EnumThreadProc@CEnumThread@@CAKPEAX@Z @ 0x1804827C0 (-s_EnumThreadProc@CEnumThread@@CAKPEAX@Z.c)
 *     CFolderExtractImage_Create @ 0x1804A8E88 (CFolderExtractImage_Create.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRunnableTask::Release(CRunnableTask *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (*(void (__fastcall **)(CRunnableTask *, __int64))(*(_QWORD *)this + 128LL))(this, 1LL);
  return v1;
}
