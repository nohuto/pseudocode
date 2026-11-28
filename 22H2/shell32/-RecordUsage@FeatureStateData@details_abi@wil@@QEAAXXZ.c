/*
 * XREFs of ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x18008EB88
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18008D240 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ @ 0x1801E512C (-FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ.c)
 * Callees:
 *     ??0UsageIndexes@details_abi@wil@@QEAA@XZ @ 0x180068008 (--0UsageIndexes@details_abi@wil@@QEAA@XZ.c)
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x18008EC60 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x18008ED1C (-RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800CAF00 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::FeatureStateData::RecordUsage(RTL_SRWLOCK *this, __int64 a2, __int64 a3, __int64 a4)
{
  void *v5; // rdx
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  _BYTE v8[48]; // [rsp+20h] [rbp-D8h] BYREF
  LPVOID lpMem; // [rsp+50h] [rbp-A8h]
  DirectUI *v10; // [rsp+90h] [rbp-68h]
  DirectUI *v11; // [rsp+D0h] [rbp-28h]

  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v8, a2, a3, a4);
  AcquireSRWLockExclusive(this);
  wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
    (wil::details_abi::FeatureStateData *)this,
    (struct wil::details_abi::UsageIndexes *)v8);
  if ( this )
    ReleaseSRWLockExclusive(this);
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v8);
  if ( v11 )
    DirectUI::HFree(v11, v5);
  if ( v10 )
    DirectUI::HFree(v10, v5);
  v6 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
  }
}
