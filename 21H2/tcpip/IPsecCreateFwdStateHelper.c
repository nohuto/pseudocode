/*
 * XREFs of IPsecCreateFwdStateHelper @ 0x1C024A6D0
 * Callers:
 *     IPsecCreateFwdState @ 0x1C024A594 (IPsecCreateFwdState.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C0056390 (WfpGetTickCount.c)
 *     WfpRestructureHashtable @ 0x1C00981C4 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C0098240 (WfpHashtableInsert.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C014C22C (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C014C2DC (WfpFreeToNPagedLookAsideList.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     WfpHashtableRemove @ 0x1C014C908 (WfpHashtableRemove.c)
 *     WfpStartTimer @ 0x1C014CAD0 (WfpStartTimer.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C024AA68 (IPsecDestroyFwdStateTokenInfo.c)
 *     IPsecFwdStateComputeHashSignature @ 0x1C024ABE4 (IPsecFwdStateComputeHashSignature.c)
 */

__int64 __fastcall IPsecCreateFwdStateHelper(__int64 a1, int a2, _QWORD *a3)
{
  int v6; // ebp
  __int64 v7; // rax
  char *v8; // rbx
  __int64 started; // rdi
  __int64 v10; // rdx
  void *v12; // [rsp+68h] [rbp+20h] BYREF

  v12 = 0LL;
  v6 = 0;
  v7 = WfpAllocFromNPagedLookasideList(&gIPsecFwdStateLookaside, &v12);
  v8 = (char *)v12;
  started = v7;
  if ( v7 )
    goto LABEL_9;
  memset(v12, 0, 0x140uLL);
  *(_OWORD *)(v8 + 216) = *(_OWORD *)a1;
  *(_OWORD *)(v8 + 232) = *(_OWORD *)(a1 + 16);
  *(_OWORD *)(v8 + 248) = *(_OWORD *)(a1 + 32);
  *(_OWORD *)(v8 + 264) = *(_OWORD *)(a1 + 48);
  *((_QWORD *)v8 + 35) = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(a1 + 80) == 1 )
    *((_DWORD *)v8 + 72) |= 1u;
  if ( a2 )
    *((_DWORD *)v8 + 72) |= 2u;
  *((_QWORD *)v8 + 25) = WfpGetTickCount();
  *((_DWORD *)v8 + 52) = 60;
  KeInitializeSpinLock((PKSPIN_LOCK)v8 + 24);
  *((_DWORD *)v8 + 53) = 2;
  *((_QWORD *)v8 + 2) = IPsecFwdStateComputeHashSignature(a1);
  started = WfpHashtableInsert(&gIPsecFwdStateTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v8);
  if ( started
    || (v6 = 1,
        WfpRestructureHashtable(&gIPsecFwdStateTable),
        (started = WfpStartTimer(
                     (__int64)&IPsecVerifyFwdStateIdleCallback,
                     *((_DWORD *)v8 + 52),
                     (_LIST_ENTRY *)v8,
                     dword_1C020B400,
                     (PKTIMER)(v8 + 24))) != 0) )
  {
LABEL_9:
    if ( v8 )
    {
      if ( v6 )
        WfpHashtableRemove(&gIPsecFwdStateTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v8);
      v10 = *((unsigned int *)v8 + 73);
      v12 = v8;
      IPsecDestroyFwdStateTokenInfo(v8, v10);
      WfpFreeToNPagedLookAsideList(&gIPsecFwdStateLookaside, &v12);
    }
    if ( started )
      WfpReportErrorIPSec(started, "IPsecCreateFwdStateHelper");
  }
  else
  {
    *a3 = v8;
  }
  return started;
}
