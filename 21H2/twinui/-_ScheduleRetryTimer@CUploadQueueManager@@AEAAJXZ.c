/*
 * XREFs of ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ @ 0x1801C670C
 * Callers:
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1801C6604 (-_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800BA8F1 (memset_0.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     ??_GCRetryTimerRegistration@@QEAAPEAXI@Z @ 0x1801C4BCC (--_GCRetryTimerRegistration@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CUploadQueueManager::_ScheduleRetryTimer(RTL_SRWLOCK *CallbackContext)
{
  char *v2; // rax
  int Error; // edi
  char v4; // r14
  NTSTATUS v5; // eax
  signed int v6; // eax
  NTSTATUS v7; // eax
  signed int v8; // eax
  __int64 v9; // rdx
  char Ptr; // al
  char *v11; // rax
  __int64 v12; // r8
  void *v13; // rbx
  __int128 v14; // xmm0
  __int128 v15; // xmm2
  __int128 v16; // xmm1
  CRetryTimerRegistration *v17; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-C0h] BYREF
  PVOID SubscriptionHandle; // [rsp+48h] [rbp-B8h] BYREF
  RTL_SRWLOCK *v21; // [rsp+50h] [rbp-B0h] BYREF
  __int128 *v22; // [rsp+58h] [rbp-A8h] BYREF
  char v23; // [rsp+60h] [rbp-A0h]
  __int128 *v24; // [rsp+68h] [rbp-98h]
  char v25; // [rsp+70h] [rbp-90h]
  __int128 v26; // [rsp+80h] [rbp-80h] BYREF
  __int128 v27; // [rsp+90h] [rbp-70h] BYREF
  __int128 v28; // [rsp+A0h] [rbp-60h] BYREF
  __m256i v29; // [rsp+B0h] [rbp-50h]
  _OWORD v30[12]; // [rsp+D0h] [rbp-30h] BYREF
  __m256i v31; // [rsp+190h] [rbp+90h] BYREF
  __int128 v32; // [rsp+1B0h] [rbp+B0h]
  __int128 v33; // [rsp+1C0h] [rbp+C0h]
  __int128 v34; // [rsp+1D0h] [rbp+D0h]
  __int128 v35; // [rsp+1E0h] [rbp+E0h]
  __int128 v36; // [rsp+1F0h] [rbp+F0h]
  __int128 v37; // [rsp+200h] [rbp+100h]
  __int128 v38; // [rsp+210h] [rbp+110h]
  __int128 v39; // [rsp+220h] [rbp+120h]
  __int128 v40; // [rsp+230h] [rbp+130h]
  __int128 v41; // [rsp+240h] [rbp+140h]
  __int128 v42; // [rsp+250h] [rbp+150h]
  __int128 v43; // [rsp+260h] [rbp+160h]
  WNF_STATE_NAME StateName; // [rsp+270h] [rbp+170h] BYREF
  __int128 v45; // [rsp+280h] [rbp+180h] BYREF
  __int128 v46; // [rsp+290h] [rbp+190h] BYREF
  __int128 v47; // [rsp+2A0h] [rbp+1A0h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int128 v49; // [rsp+2C0h] [rbp+1C0h] BYREF
  _BYTE v50[16]; // [rsp+2D0h] [rbp+1D0h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = (char *)CallbackContext[28].Ptr + *(_QWORD *)&SystemTimeAsFileTime;
  SystemTimeAsFileTime.dwLowDateTime += LODWORD(CallbackContext[28].Ptr);
  SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v2);
  SystemTime = 0LL;
  if ( FileTimeToSystemTime(&SystemTimeAsFileTime, &SystemTime) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    memset_0((char *)v30 + 4, 0, 0xBCuLL);
    v29.m256i_i32[0] = 0;
    *(__int64 *)((char *)&v29.m256i_i64[2] + 4) = 0x100000000LL;
    LODWORD(v30[0]) = 0;
    v29.m256i_i32[7] = 1440;
    v4 = 1;
    *(_SYSTEMTIME *)((char *)v29.m256i_i64 + 4) = SystemTime;
    v31 = v29;
    v32 = v30[0];
    v33 = v30[1];
    v34 = v30[2];
    v35 = v30[3];
    v36 = v30[4];
    v37 = v30[5];
    v38 = v30[6];
    v39 = v30[7];
    v40 = v30[8];
    v41 = v30[9];
    v42 = v30[10];
    v43 = v30[11];
    Error = TbCreateEvent(0LL, &v31, &v47);
    if ( Error >= 0 )
    {
      Error = SebRegisterWellKnownEvent(4LL, &v46, 0LL);
      if ( Error < 0 )
      {
LABEL_26:
        v28 = v47;
        TbDeleteEvent(0LL, &v28);
        return (unsigned int)Error;
      }
      v23 = 1;
      v22 = &v46;
      Error = SebCreateDisplayOnEvent(&v45, 0LL);
      if ( Error < 0 )
      {
LABEL_25:
        v27 = v46;
        SebDeleteEvent(&v27, 0LL);
        goto LABEL_26;
      }
      v24 = &v45;
      v25 = 1;
      v5 = BiPtAssociateActivationProxy(&v49, &StateName, &v47, &v22, 2, 0, 0LL);
      v6 = RtlNtStatusToDosError(v5);
      Error = v6;
      if ( v6 > 0 )
        Error = (unsigned __int16)v6 | 0x80070000;
      if ( Error < 0 )
      {
LABEL_24:
        v26 = v45;
        SebDeleteEvent(&v26, 0LL);
        goto LABEL_25;
      }
      v7 = RtlSubscribeWnfStateChangeNotification(
             &SubscriptionHandle,
             StateName,
             0,
             CUploadQueueManager::_TimerWnfCallback,
             CallbackContext,
             0LL,
             0,
             1u);
      v8 = RtlNtStatusToDosError(v7);
      Error = v8;
      if ( v8 > 0 )
        Error = (unsigned __int16)v8 | 0x80070000;
      if ( Error < 0 )
        goto LABEL_23;
      AcquireSRWLockExclusive(CallbackContext + 24);
      Ptr = (char)CallbackContext[25].Ptr;
      v21 = CallbackContext + 24;
      if ( !Ptr )
      {
        v11 = (char *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
        v13 = v11;
        if ( v11 )
        {
          v14 = v47;
          v15 = v46;
          v16 = v45;
          *(_QWORD *)v11 = SubscriptionHandle;
          *(_OWORD *)(v11 + 8) = v14;
          *(_OWORD *)(v11 + 24) = v16;
          *(_OWORD *)(v11 + 40) = v15;
          *(_OWORD *)(v11 + 56) = v49;
        }
        else
        {
          v13 = 0LL;
        }
        v17 = (CRetryTimerRegistration *)CallbackContext[26].Ptr;
        CallbackContext[26].Ptr = 0LL;
        if ( v17 )
          CRetryTimerRegistration::`scalar deleting destructor'(v17);
        CallbackContext[26].Ptr = v13;
        if ( v13 )
        {
          LOBYTE(CallbackContext[25].Ptr) = 1;
          Error = 0;
          v4 = 0;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &ConnectedSearch_RetryTimerScheduled,
              v12,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v50);
        }
        else
        {
          Error = -2147024882;
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v21);
      if ( v4 )
      {
LABEL_23:
        LOBYTE(v9) = 1;
        BiPtDisassociateWorkItem(&v49, v9);
        goto LABEL_24;
      }
    }
  }
  return (unsigned int)Error;
}
