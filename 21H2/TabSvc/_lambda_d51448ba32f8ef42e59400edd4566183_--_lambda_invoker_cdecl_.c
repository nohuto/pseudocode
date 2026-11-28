/*
 * XREFs of _lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_ @ 0x1800016B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0UsageIndexes@details_abi@wil@@QEAA@XZ @ 0x1800015A0 (--0UsageIndexes@details_abi@wil@@QEAA@XZ.c)
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x180001660 (-RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z.c)
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1800019A0 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 */

void __fastcall lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        RTL_SRWLOCK *a2,
        PTP_TIMER a3)
{
  RTL_SRWLOCK *v4; // rdi
  RTL_SRWLOCK *Ptr; // rbx
  void *v6; // rbx
  void *v7; // rbx
  void *v8; // rbx
  HANDLE ProcessHeap; // rax
  HANDLE v10; // rax
  HANDLE v11; // rax
  _BYTE v12[48]; // [rsp+20h] [rbp-C8h] BYREF
  LPVOID v13; // [rsp+50h] [rbp-98h]
  LPVOID v14; // [rsp+90h] [rbp-58h]
  LPVOID lpMem; // [rsp+D0h] [rbp-18h]

  if ( LOBYTE(a2->Ptr) )
  {
    v4 = a2 + 4;
    AcquireSRWLockExclusive(a2 + 4);
    BYTE1(a2[8].Ptr) = 0;
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    Ptr = (RTL_SRWLOCK *)a2[3].Ptr;
    if ( Ptr )
    {
      wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v12);
      AcquireSRWLockExclusive(Ptr);
      wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
        (wil::details_abi::FeatureStateData *)Ptr,
        (struct wil::details_abi::UsageIndexes *)v12);
      ReleaseSRWLockExclusive(Ptr);
      wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v12);
      v6 = lpMem;
      if ( lpMem )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v6);
      }
      v7 = v14;
      if ( v14 )
      {
        v10 = GetProcessHeap();
        HeapFree(v10, 0, v7);
      }
      v8 = v13;
      if ( v13 )
      {
        v11 = GetProcessHeap();
        HeapFree(v11, 0, v8);
      }
    }
  }
}
