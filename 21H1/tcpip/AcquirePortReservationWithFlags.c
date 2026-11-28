/*
 * XREFs of AcquirePortReservationWithFlags @ 0x1C00F1948
 * Callers:
 *     InetPortPoolInitializeInformationObjects @ 0x1C00F2E2C (InetPortPoolInitializeInformationObjects.c)
 *     InetSetAllPortExclusionGrantingParameters @ 0x1C00F3570 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x1C00F3840 (InetSetAllPortReservationGrantingParameters.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C01122F0 (TcpPortReservationWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C011CB70 (UdpPortReservationWorkQueueRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McTemplateK0qqhhx_EtwWriteTransfer @ 0x1C00F3C60 (McTemplateK0qqhhx_EtwWriteTransfer.c)
 *     TraceVailGuestPortFailure @ 0x1C00F42B8 (TraceVailGuestPortFailure.c)
 *     CreateExclusion @ 0x1C00F45E8 (CreateExclusion.c)
 *     DeleteExclusionByToken @ 0x1C00F4AE8 (DeleteExclusionByToken.c)
 *     FindExclusion @ 0x1C00F4BF8 (FindExclusion.c)
 *     PtClientReservePortRange @ 0x1C01B448C (PtClientReservePortRange.c)
 */

__int64 __fastcall AcquirePortReservationWithFlags(
        PERESOURCE Resource,
        _WORD *a2,
        unsigned __int16 a3,
        __int64 a4,
        PEPROCESS Process,
        __int64 a6,
        unsigned __int16 a7)
{
  bool v8; // di
  unsigned int v9; // r12d
  unsigned __int16 v10; // bx
  unsigned __int16 Exclusion; // r15
  int v12; // ecx
  _QWORD *v13; // r13
  int v14; // ebx
  __int64 v15; // rax
  char ProcessStartKey; // di
  unsigned int ProcessId; // eax
  _WORD v19[2]; // [rsp+40h] [rbp-41h] BYREF
  int v20; // [rsp+44h] [rbp-3Dh]
  __int64 v21; // [rsp+48h] [rbp-39h] BYREF
  __int64 v22; // [rsp+50h] [rbp-31h]
  _WORD *v23; // [rsp+58h] [rbp-29h]
  __int64 v24; // [rsp+60h] [rbp-21h] BYREF
  int v25; // [rsp+68h] [rbp-19h]

  v8 = 0;
  v9 = a3;
  v10 = __ROR2__(*a2, 8);
  v22 = a4;
  v20 = 1;
  v23 = a2;
  v24 = a6;
  v21 = 0LL;
  Exclusion = v10;
  if ( a3 && v10 + (unsigned int)a3 <= 0x10000 )
  {
    v8 = v10 == 0;
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(Resource, 1u);
    Exclusion = CreateExclusion(Resource, a7, v10, v9, v22, Process, v24);
    ExReleaseResourceLite(Resource);
    KeLeaveCriticalRegion();
    v12 = 0;
    if ( Exclusion )
    {
      v13 = (_QWORD *)v24;
      while ( PortTrackerEnabled )
      {
        v19[0] = 0;
        LOWORD(v24) = Exclusion;
        WORD1(v24) = Exclusion + v9 - 1;
        HIDWORD(v24) = Resource[1].SystemResourcesList.Flink;
        LOBYTE(v12) = (a7 & 0x12) != 18;
        v25 = v12 + 1;
        if ( !(unsigned int)PtClientReservePortRange(&v24, &v21, v19) )
        {
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite(Resource, 1u);
          v15 = FindExclusion(Resource[1].SharedWaiters, *v13);
          *(_QWORD *)(v15 + 32) = v21;
          ExReleaseResourceLite(Resource);
          KeLeaveCriticalRegion();
          break;
        }
        DeleteExclusionByToken(Resource, *v13, Process, &v21);
        if ( v10 )
        {
          v14 = -1073741757;
          goto LABEL_18;
        }
        if ( !v19[0] || v20 == 3 )
        {
          v14 = -1073741303;
          goto LABEL_18;
        }
        ++v20;
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(Resource, 1u);
        Exclusion = CreateExclusion(Resource, a7, 0LL, v9, v22, Process, v13);
        ExReleaseResourceLite(Resource);
        KeLeaveCriticalRegion();
        v12 = 0;
        if ( !Exclusion )
          goto LABEL_11;
      }
      *v23 = __ROR2__(Exclusion, 8);
      v14 = 0;
    }
    else
    {
LABEL_11:
      v14 = v10 != 0 ? -1073741757 : -1073741303;
    }
  }
  else
  {
    v14 = -1073741811;
  }
LABEL_18:
  if ( TcpipIsVailGuest && v14 < 0 && !v8 )
    TraceVailGuestPortFailure(
      (_DWORD)Process,
      Resource[1].SystemResourcesList.Flink,
      Exclusion,
      (unsigned __int16)v9,
      v14,
      1);
  if ( dword_1C01FECA4 == 1 && (byte_1C0206C41 & 8) != 0 )
  {
    if ( Process )
      ProcessStartKey = PsGetProcessStartKey(Process);
    else
      ProcessStartKey = -1;
    if ( Process )
      ProcessId = (unsigned int)PsGetProcessId(Process);
    else
      ProcessId = -1;
    McTemplateK0qqhhx_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_GLOBAL_PORT_RESERVATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      ProcessId,
      v14,
      Exclusion,
      v9,
      ProcessStartKey);
  }
  return (unsigned int)v14;
}
