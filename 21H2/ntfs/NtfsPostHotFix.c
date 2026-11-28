/*
 * XREFs of NtfsPostHotFix @ 0x1C00483E8
 * Callers:
 *     NtfsFixDataError @ 0x1C002A030 (NtfsFixDataError.c)
 *     NtfsPagingFileCompletionRoutine @ 0x1C0033C30 (NtfsPagingFileCompletionRoutine.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0047C34 (NtfsPagingFileIoWithNoAllocation.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000B9EC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     WPP_SF_q @ 0x1C0044CF0 (WPP_SF_q.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00455E0 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall NtfsPostHotFix(__int64 a1, _QWORD *a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // r15
  const GUID *v5; // rsi
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v8; // r12
  void *v10; // r14
  __int64 v11; // rdi
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // [rsp+20h] [rbp-48h]
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v17; // [rsp+78h] [rbp+10h]

  v17 = a2;
  v4 = *(_QWORD *)(a1 + 184);
  v5 = 0LL;
  CurrentThread = *(struct _KTHREAD **)(a1 + 152);
  v8 = a4;
  v16 = 0LL;
  v10 = *(void **)(v4 + 48);
  if ( !CurrentThread )
    CurrentThread = KeGetCurrentThread();
  NtfsInitializeIrpContextInternal(a1, 0, 0, (unsigned __int64 *)&v16);
  v11 = v16;
  if ( v16 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(v16 + 16) & 0x100000) == 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xEu,
        (__int64)&WPP_5a5e46ed263f3993e2ecf504dc30a84d_Traceguids,
        v10);
    }
    ObfReferenceObject(v10);
    v12 = v17;
    *(_QWORD *)(v11 + 104) = v10;
    *(_QWORD *)(v11 + 520) = *v12;
    *(_QWORD *)(v11 + 528) = a3;
    *(_QWORD *)(v11 + 536) = v8;
    *(_QWORD *)(v11 + 576) = CurrentThread;
    *(_DWORD *)(v11 + 584) = *(_DWORD *)(a1 + 48);
    if ( CurrentThread )
      ObfReferenceObject(CurrentThread);
    NtfsSetIrpContextVcb(v11, *(_QWORD *)(v4 + 40) + 336LL);
    *(_OWORD *)(v11 + 144) = 0LL;
    *(_OWORD *)(v11 + 160) = 0LL;
    *(_QWORD *)(v11 + 160) = NtfsPerformHotFix;
    *(_QWORD *)(v11 + 168) = v11;
    *(_QWORD *)(v11 + 144) = 0LL;
    if ( (int)IoGetActivityIdIrp(a1, v11 + 120) >= 0 )
      v5 = (const GUID *)(v11 + 120);
    *(_QWORD *)(v11 + 112) = v5;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      LODWORD(v15) = 4;
      McTemplateK0pq_EtwWriteTransfer(v13, &WORKITEM_QUEUE, v5, v14, v15);
    }
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v11 + 144), CriticalWorkQueue);
  }
}
