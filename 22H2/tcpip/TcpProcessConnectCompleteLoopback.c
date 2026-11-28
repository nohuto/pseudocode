/*
 * XREFs of TcpProcessConnectCompleteLoopback @ 0x1C0102DDC
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C001ACB0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C004C650 (TcpCreateAndConnectTcbComplete.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C000AF80 (TcpUpdatePathInfoTcb.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C0025948 (TcpFindAndReferenceTcbHelper.c)
 *     TcpDereferenceTcb @ 0x1C0065560 (TcpDereferenceTcb.c)
 *     NlppIsCachedPathInformationValid @ 0x1C00662EC (NlppIsCachedPathInformationValid.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00FC5B8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0p_EtwWriteTransfer @ 0x1C00FF418 (McTemplateK0p_EtwWriteTransfer.c)
 *     TcpCanEnableLoopbackFastPath @ 0x1C0100CE4 (TcpCanEnableLoopbackFastPath.c)
 *     TcpFindAndReferenceLocalDestinationAddress @ 0x1C0101E2C (TcpFindAndReferenceLocalDestinationAddress.c)
 */

void __fastcall TcpProcessConnectCompleteLoopback(PKSPIN_LOCK SpinLock)
{
  _DWORD *v1; // rdx
  int v3; // ecx
  KSPIN_LOCK v4; // rdx
  __int64 v5; // rax
  __int64 v6; // r14
  KSPIN_LOCK v7; // rsi
  char CanEnableLoopbackFastPath; // bl
  char v9; // al
  __int16 v10; // ax
  ULONG CurrentProcessorNumber; // eax
  KSPIN_LOCK v12; // rcx
  __int64 v13; // rax
  __int64 v14; // [rsp+20h] [rbp-39h]
  int v15; // [rsp+30h] [rbp-29h] BYREF
  int v16; // [rsp+34h] [rbp-25h] BYREF
  __int64 v17; // [rsp+38h] [rbp-21h] BYREF
  __int128 v18; // [rsp+40h] [rbp-19h]
  __int64 v19; // [rsp+50h] [rbp-9h]
  __int128 v20; // [rsp+58h] [rbp-1h]
  GUID v21; // [rsp+68h] [rbp+Fh] BYREF
  GUID v22; // [rsp+78h] [rbp+1Fh] BYREF
  GUID v23; // [rsp+88h] [rbp+2Fh] BYREF

  v1 = (_DWORD *)SpinLock[3];
  v3 = *((_DWORD *)SpinLock + 43);
  v15 = 0;
  v16 = 0;
  if ( !NlppIsCachedPathInformationValid(v3, v1) )
  {
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
    v4 = SpinLock[3];
  }
  if ( !v4 || (*((_BYTE *)SpinLock + 690) & 2) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
  }
  else
  {
    v5 = TcpFindAndReferenceLocalDestinationAddress(SpinLock);
    v6 = v5;
    if ( v5 )
    {
      v7 = TcpFindAndReferenceTcbHelper(
             SpinLock[2],
             v5,
             *((_WORD *)SpinLock + 57),
             **(_QWORD **)(*(_QWORD *)SpinLock[3] + 16LL),
             *((_WORD *)SpinLock + 56));
      if ( v7 )
      {
        CanEnableLoopbackFastPath = TcpCanEnableLoopbackFastPath((__int64)SpinLock, &v15);
        v9 = TcpCanEnableLoopbackFastPath(v7, &v16);
        if ( CanEnableLoopbackFastPath && v9 )
        {
          _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
          *(_WORD *)(v7 + 690) |= 2u;
          *(_QWORD *)(v7 + 32) = SpinLock;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
          KeAcquireSpinLockAtDpcLevel(SpinLock);
          v10 = *((_WORD *)SpinLock + 345) | 2;
          SpinLock[4] = v7;
          *((_WORD *)SpinLock + 345) = v10;
          if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (v10 & 0x200) != 0) && byte_1C0206DA5 < 0 )
          {
            *(_QWORD *)v21.Data4 = 0LL;
            *(_QWORD *)&v21.Data1 = SpinLock;
            McTemplateK0p_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_LOOPBACK_FASTPATH_SUCCESS,
              &v21,
              SpinLock);
          }
          KeReleaseSpinLockFromDpcLevel(SpinLock);
        }
        else
        {
          if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 )
          {
            CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
            ++*((_QWORD *)TcpipGlobalCounters + 32 * (unsigned __int64)CurrentProcessorNumber + 9);
          }
          TcpDereferenceTcb(v7);
          if ( v15 < 0 || v16 < 0 )
          {
            if ( dword_1C01FED64 == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
              && (byte_1C0206DA5 & 0x10) != 0 )
            {
              *(_QWORD *)v23.Data4 = 0LL;
              *(_QWORD *)&v23.Data1 = SpinLock;
              LODWORD(v14) = 1;
              McTemplateK0pq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_LOOPBACK_FASTPATH_FAIL_REASON,
                &v23,
                SpinLock,
                v14);
            }
          }
          else if ( dword_1C01FED64 == 1
                 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
                 && (byte_1C0206DA5 & 0x10) != 0 )
          {
            *(_QWORD *)v22.Data4 = 0LL;
            LODWORD(v14) = 0;
            *(_QWORD *)&v22.Data1 = SpinLock;
            McTemplateK0pq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_LOOPBACK_FASTPATH_FAIL_REASON,
              &v22,
              SpinLock,
              v14);
          }
        }
      }
      v12 = SpinLock[2];
      v19 = v6;
      v18 = 0LL;
      v17 = *(_QWORD *)(v12 + 40);
      v13 = *(_QWORD *)(v12 + 48);
      v20 = 0LL;
      (*(void (__fastcall **)(__int64 *))(v13 + 152))(&v17);
    }
  }
}
