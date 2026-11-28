/*
 * XREFs of HidpProcessInterruptReport @ 0x1C00055B4
 * Callers:
 *     HidpDistributeInterruptReport @ 0x1C000AF50 (HidpDistributeInterruptReport.c)
 * Callees:
 *     HidpCopyInputReportToUser @ 0x1C0005794 (HidpCopyInputReportToUser.c)
 *     DequeueInterruptReadIrp @ 0x1C0005840 (DequeueInterruptReadIrp.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000C980 (WPP_RECORDER_SF_qqd.c)
 *     memmove @ 0x1C0014300 (memmove.c)
 *     memset @ 0x1C00145C0 (memset.c)
 *     EnqueueInterruptReport @ 0x1C0019CCC (EnqueueInterruptReport.c)
 */

__int64 __fastcall HidpProcessInterruptReport(__int64 a1, __int64 a2, const void *a3, unsigned int a4, __int64 *a5)
{
  size_t v6; // rsi
  KIRQL v9; // al
  _QWORD *v10; // r15
  __int64 v11; // r8
  __int64 Irp; // rax
  __int64 v13; // r8
  __int64 v14; // rdi
  __int64 v15; // r10
  __int64 v16; // rbx
  PVOID v17; // rax
  int v18; // edx
  unsigned int v19; // ebx
  _DWORD *PoolWithTag; // rax
  _DWORD *v21; // rbx
  __int64 result; // rax
  unsigned int v23[4]; // [rsp+40h] [rbp-38h] BYREF
  KIRQL NewIrql; // [rsp+88h] [rbp+10h]

  v6 = a4;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 72));
  v10 = *(_QWORD **)(a2 + 8);
  NewIrql = v9;
  Irp = DequeueInterruptReadIrp(a1, a2, v11);
  v14 = Irp;
  if ( Irp )
  {
    v15 = *(_QWORD *)(Irp + 8);
    v16 = *(_QWORD *)(Irp + 184);
    v17 = 0LL;
    if ( v15 )
    {
      if ( (*(_BYTE *)(v15 + 10) & 5) != 0 )
        v17 = *(PVOID *)(v15 + 24);
      else
        v17 = MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    if ( v17 )
    {
      v23[0] = *(_DWORD *)(v16 + 8);
      v19 = HidpCopyInputReportToUser(a2, a3, v13, v23, v17);
      *(_DWORD *)(v14 + 48) = v19;
      *(_QWORD *)(v14 + 56) = v23[0];
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v18) = 5;
        WPP_RECORDER_SF_qqd(
          v10[86],
          v18,
          5,
          19,
          (__int64)&WPP_1f4ed73904893c554f67e96aacd5f52a_Traceguids,
          *v10,
          v14,
          v19);
      }
    }
    else
    {
      v19 = -1073741592;
      *(_DWORD *)(v14 + 48) = -1073741592;
    }
  }
  else
  {
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)(v6 + 20), 0x43646948u);
    v21 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, (unsigned int)(v6 + 20));
      v21[4] = v6;
      memmove(v21 + 5, a3, v6);
      EnqueueInterruptReport(a2, v21);
      v19 = 259;
    }
    else
    {
      v19 = -1073741670;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 72), NewIrql);
  result = v19;
  *a5 = v14;
  return result;
}
