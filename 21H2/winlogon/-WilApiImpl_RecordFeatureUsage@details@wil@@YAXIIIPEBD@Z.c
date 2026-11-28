/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x140021920
 * Callers:
 *     <none>
 * Callees:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1400172F0 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x14001E0D8 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x140021EC0 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x140029C04 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ??1heap_buffer@details_abi@wil@@QEAA@XZ @ 0x14002E51C (--1heap_buffer@details_abi@wil@@QEAA@XZ.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x140034FE0 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x14003BD54 (wil_RtlStagingConfig_RecordFeatureUsage.c)
 *     wil_StagingConfig_RecordFeatureUsage @ 0x14003BE78 (wil_StagingConfig_RecordFeatureUsage.c)
 *     _guard_dispatch_icall_nop @ 0x140048DC0 (_guard_dispatch_icall_nop.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x140065A40 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x140065BC8 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??4?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x140065BEC (--4-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ @ 0x14006608C (-FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x1400672F0 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x140067838 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z @ 0x1400686BC (-Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z.c)
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // edi
  unsigned int v4; // ebx
  unsigned int v6; // esi
  PSRWLOCK v7; // rdi
  RTL_SRWLOCK *v8; // rax
  bool v9; // sf
  RTL_SRWLOCK *v10; // rdi
  RTL_SRWLOCK *v11; // rax
  int v12; // eax
  char v13; // bl
  __int16 v14; // dx
  __int128 v15; // xmm0
  PVOID Ptr; // xmm1_8
  void *v17; // xmm6_8
  __int128 v18; // xmm7
  char v19; // cl
  char v20; // al
  char v21; // cl
  __int64 v22; // rdx
  __int64 v23; // r8
  const struct wil::details_abi::RawUsageIndex *v24; // r9
  void *v25; // rbx
  HANDLE ProcessHeap; // rax
  void *v27; // rbx
  HANDLE v28; // rax
  void *v29; // rbx
  HANDLE v30; // rax
  _TP_TIMER *v31; // rcx
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v33; // rdi
  _TP_TIMER *v34; // rsi
  DWORD LastError; // ebx
  _FILETIME pftDueTime; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v37; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v38; // [rsp+38h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v39; // [rsp+48h] [rbp-B8h] BYREF
  int v40; // [rsp+50h] [rbp-B0h] BYREF
  char v41; // [rsp+54h] [rbp-ACh]
  __int16 v42; // [rsp+56h] [rbp-AAh]
  char v43; // [rsp+58h] [rbp-A8h]
  unsigned __int64 Size; // [rsp+60h] [rbp-A0h]
  _BYTE v45[24]; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v46; // [rsp+80h] [rbp-80h] BYREF
  __int16 v47; // [rsp+88h] [rbp-78h]
  char v48; // [rsp+8Ah] [rbp-76h]
  int v49; // [rsp+90h] [rbp-70h] BYREF
  char v50; // [rsp+94h] [rbp-6Ch]
  __int16 v51; // [rsp+96h] [rbp-6Ah]
  char v52; // [rsp+98h] [rbp-68h]
  unsigned __int64 v53; // [rsp+A0h] [rbp-60h]
  __int64 v54; // [rsp+A8h] [rbp-58h]
  __int128 v55; // [rsp+B0h] [rbp-50h]
  LPVOID v56; // [rsp+C0h] [rbp-40h]
  __int16 v57; // [rsp+C8h] [rbp-38h]
  char v58; // [rsp+CAh] [rbp-36h]
  int v59; // [rsp+D0h] [rbp-30h] BYREF
  char v60; // [rsp+D4h] [rbp-2Ch]
  __int16 v61; // [rsp+D6h] [rbp-2Ah]
  char v62; // [rsp+D8h] [rbp-28h]
  __int128 v63; // [rsp+E0h] [rbp-20h]
  __int128 v64; // [rsp+F0h] [rbp-10h]
  LPVOID lpMem; // [rsp+100h] [rbp+0h]
  __int16 v66; // [rsp+108h] [rbp+8h]
  char v67; // [rsp+10Ah] [rbp+Ah]

  v3 = a2 >> 31;
  v4 = a2 & 0x7FFFFFFF;
  v6 = (unsigned int)this;
  if ( !(_DWORD)this && !a3 && !v4 )
  {
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
    return;
  }
  if ( (a2 & 0x40000000) != 0 )
  {
    wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
      &wil::details::g_featureStateManager,
      (unsigned int)this,
      a2,
      a3);
    return;
  }
  if ( !a3 && v4 != 254 )
  {
    if ( (unsigned int)wil_RtlStagingConfig_RecordFeatureUsage(this, v4, v3) )
      wil_StagingConfig_RecordFeatureUsage(v6, v4, v3);
    return;
  }
  if ( wil::details::g_featureStateManager )
  {
    v7 = qword_1400D1FC0;
    if ( qword_1400D1FC0 )
      goto LABEL_25;
    wil::last_error_context::last_error_context((wil::last_error_context *)&pftDueTime);
    if ( qword_1400D1FC0 )
      goto LABEL_21;
    v8 = (RTL_SRWLOCK *)::lpMem;
    if ( ::lpMem )
      goto LABEL_20;
    v39 = 0LL;
    v9 = (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                qword_1400D1FB0,
                &v39) < 0;
    v8 = (RTL_SRWLOCK *)::lpMem;
    if ( !v9 )
    {
      if ( !::lpMem )
        v8 = v39;
      ::lpMem = v8;
    }
    if ( v8 )
LABEL_20:
      v10 = v8 + 4;
    else
LABEL_21:
      v10 = 0LL;
    AcquireSRWLockExclusive(&SRWLock);
    v11 = qword_1400D1FC0;
    if ( !qword_1400D1FC0 )
      v11 = v10;
    qword_1400D1FC0 = v11;
    ReleaseSRWLockExclusive(&SRWLock);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&pftDueTime);
    v7 = qword_1400D1FC0;
    if ( qword_1400D1FC0 )
    {
LABEL_25:
      if ( v4 == 254 )
      {
        v40 = 0x40000;
        v42 = 4;
        LOWORD(v37) = 4;
        v38 = 0LL;
        v41 = 1;
        v43 = 0;
        BYTE2(v37) = 0;
        DWORD1(v37) = 0;
        WORD4(v37) = 0;
        Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v37);
        v38 = 0LL;
        memset(v45, 0, sizeof(v45));
        v46 = 0LL;
        v47 = 0;
        v48 = 0;
        v49 = 0x40000;
        v50 = 1;
        v51 = v14;
        v52 = 2;
        LOWORD(v37) = v14;
        BYTE2(v37) = 2;
        DWORD1(v37) = 0;
        WORD4(v37) = 0;
        v53 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v37);
        v55 = 0LL;
        v63 = 0LL;
        v64 = 0LL;
        v54 = 0LL;
        v56 = 0LL;
        v57 = 0;
        v58 = 0;
        v59 = 0x40000;
        v60 = 1;
        v61 = 0;
        v62 = 1;
        lpMem = 0LL;
        v66 = 0;
        v67 = 0;
        AcquireSRWLockExclusive(v7);
        if ( LOBYTE(v7[8].Ptr) )
        {
          v15 = *(_OWORD *)&v7[4].Ptr;
          Ptr = v7[6].Ptr;
          v17 = *(void **)&v45[16];
          v18 = *(_OWORD *)v45;
          v38 = *(unsigned __int64 *)&v45[16];
          v37 = *(_OWORD *)v45;
          *(_OWORD *)v45 = v15;
          *(_QWORD *)&v45[16] = Ptr;
          wistd::unique_ptr<void,wil::process_heap_deleter>::operator=(&v46, &v7[7]);
          *(_OWORD *)&v7[4].Ptr = v18;
          v7[6].Ptr = v17;
          wistd::unique_ptr<void,wil::process_heap_deleter>::operator=(&v7[7], (char *)&v38 + 8);
          wil::details_abi::heap_buffer::~heap_buffer((wil::details_abi::heap_buffer *)&v37);
          v19 = v47;
          LOBYTE(v47) = v7[8].Ptr;
          v20 = BYTE1(v7[8].Ptr);
          LOBYTE(v7[8].Ptr) = v19;
          v21 = HIBYTE(v47);
          HIBYTE(v47) = v20;
          BYTE1(v7[8].Ptr) = v21;
        }
        if ( LOBYTE(v7[16].Ptr) )
          wil::details_abi::RawUsageIndex::Swap(
            (wil::details_abi::RawUsageIndex *)&v49,
            (struct wil::details_abi::RawUsageIndex *)&v7[9]);
        if ( LOBYTE(v7[24].Ptr) )
          wil::details_abi::RawUsageIndex::Swap(
            (wil::details_abi::RawUsageIndex *)&v59,
            (struct wil::details_abi::RawUsageIndex *)&v7[17]);
        ReleaseSRWLockExclusive(v7);
        wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)&v40, v22, v23, v24);
        v25 = lpMem;
        if ( lpMem )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v25);
        }
        v27 = v56;
        if ( v56 )
        {
          v28 = GetProcessHeap();
          HeapFree(v28, 0, v27);
        }
        v29 = v46;
        if ( v46 )
        {
          v30 = GetProcessHeap();
          HeapFree(v30, 0, v29);
        }
      }
      else
      {
        if ( v4 > 0xC7 && v4 - 256 > 0xFF )
          return;
        if ( (AcquireSRWLockExclusive(v7), v4 <= 7) && (v12 = 204, _bittest(&v12, v4)) || v4 - 256 <= 0x7F )
        {
          wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
            (wil::details_abi::RawUsageIndex *)&v7[1],
            v4,
            v6);
          v13 = (char)v7[8].Ptr;
        }
        else
        {
          v13 = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
                  &v7[9],
                  v4,
                  v6,
                  a3);
        }
        ReleaseSRWLockExclusive(v7);
        if ( !v13 )
          return;
      }
      if ( !wil::details::g_processShutdownInProgress
        && (!wil::details::g_pfnDllShutdownInProgress || !wil::details::g_pfnDllShutdownInProgress()) )
      {
        AcquireSRWLockExclusive(&SRWLock);
        if ( !byte_1400D1FE9 )
        {
          v31 = pti;
          if ( pti )
            goto LABEL_55;
          wil::last_error_context::last_error_context((wil::last_error_context *)&pftDueTime);
          ThreadpoolTimer = CreateThreadpoolTimer(
                              lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_,
                              &wil::details::g_featureStateManager,
                              0LL);
          v33 = pti;
          v34 = ThreadpoolTimer;
          if ( pti )
          {
            LastError = GetLastError();
            wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v33);
            SetLastError(LastError);
          }
          pti = v34;
          wil::last_error_context::~last_error_context((wil::last_error_context *)&pftDueTime);
          v31 = pti;
          if ( pti )
          {
LABEL_55:
            pftDueTime = (_FILETIME)-3000000000LL;
            SetThreadpoolTimer(v31, &pftDueTime, 0, 0x124F8u);
            byte_1400D1FE9 = 1;
          }
        }
        ReleaseSRWLockExclusive(&SRWLock);
      }
    }
  }
}
