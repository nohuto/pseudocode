/*
 * XREFs of AcquirePortReservationWithFlags @ 0x1C00F18C8
 * Callers:
 *     InetPortPoolInitializeInformationObjects @ 0x1C00F2E1C (InetPortPoolInitializeInformationObjects.c)
 *     InetSetAllPortExclusionGrantingParameters @ 0x1C00F3560 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x1C00F3830 (InetSetAllPortReservationGrantingParameters.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C0111F60 (TcpPortReservationWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C011C800 (UdpPortReservationWorkQueueRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     Feature_2229682490__private_IsEnabledDeviceUsage @ 0x1C00A7270 (Feature_2229682490__private_IsEnabledDeviceUsage.c)
 *     McTemplateK0qqhhx_EtwWriteTransfer @ 0x1C00F3C50 (McTemplateK0qqhhx_EtwWriteTransfer.c)
 *     TraceVailGuestPortFailure @ 0x1C00F42A8 (TraceVailGuestPortFailure.c)
 *     CreateExclusion @ 0x1C00F45D8 (CreateExclusion.c)
 *     DeleteExclusionByToken @ 0x1C00F4AC4 (DeleteExclusionByToken.c)
 *     FindExclusion @ 0x1C00F4B54 (FindExclusion.c)
 *     PtClientReservePortRange @ 0x1C01B4898 (PtClientReservePortRange.c)
 */

__int64 __fastcall AcquirePortReservationWithFlags(
        PERESOURCE Resource,
        _WORD *a2,
        unsigned __int16 a3,
        __int64 a4,
        PEPROCESS Process,
        _QWORD *a6,
        unsigned __int16 a7)
{
  bool v8; // di
  unsigned __int16 v9; // bx
  unsigned __int16 Exclusion; // r15
  int v11; // ecx
  int v12; // ebx
  __int64 v13; // rax
  char ProcessStartKey; // di
  unsigned int ProcessId; // eax
  unsigned __int16 v17; // [rsp+40h] [rbp-41h]
  unsigned int v18; // [rsp+44h] [rbp-3Dh] BYREF
  int v19; // [rsp+48h] [rbp-39h]
  __int64 v20; // [rsp+50h] [rbp-31h] BYREF
  __int64 v21; // [rsp+58h] [rbp-29h]
  _WORD *v22; // [rsp+60h] [rbp-21h]
  _WORD v23[2]; // [rsp+68h] [rbp-19h] BYREF
  int Flink; // [rsp+6Ch] [rbp-15h]
  int v25; // [rsp+70h] [rbp-11h]

  v22 = a2;
  v21 = a4;
  v8 = 0;
  v9 = __ROR2__(*a2, 8);
  v17 = a3;
  v19 = 1;
  v20 = 0LL;
  Exclusion = v9;
  if ( a3 && (v18 = a3, v9 + (unsigned int)a3 <= 0x10000) )
  {
    v8 = v9 == 0;
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(Resource, 1u);
    Exclusion = CreateExclusion(Resource, a7, v9, v18, v21, Process, a6);
    ExReleaseResourceLite(Resource);
    KeLeaveCriticalRegion();
    v11 = 0;
    if ( Exclusion )
    {
      while ( PortTrackerEnabled )
      {
        LOWORD(v18) = 0;
        v23[0] = Exclusion;
        v23[1] = Exclusion + v17 - 1;
        Flink = (int)Resource[1].SystemResourcesList.Flink;
        LOBYTE(v11) = (a7 & 0x12) != 18;
        v25 = v11 + 1;
        if ( !(unsigned int)PtClientReservePortRange(v23, &v20, &v18) )
        {
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite(Resource, 1u);
          v13 = FindExclusion(Resource[1].SharedWaiters, *a6);
          *(_QWORD *)(v13 + 32) = v20;
          ExReleaseResourceLite(Resource);
          KeLeaveCriticalRegion();
          break;
        }
        if ( (unsigned int)Feature_2229682490__private_IsEnabledDeviceUsage() )
        {
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite(Resource, 1u);
          DeleteExclusionByToken(Resource, *a6, Process, &v20);
          ExReleaseResourceLite(Resource);
          KeLeaveCriticalRegion();
        }
        else
        {
          DeleteExclusionByToken(Resource, *a6, Process, &v20);
        }
        if ( v9 )
        {
          v12 = -1073741757;
          goto LABEL_14;
        }
        if ( !(_WORD)v18 || v19 == 3 )
        {
          v12 = -1073741303;
          goto LABEL_14;
        }
        ++v19;
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(Resource, 1u);
        Exclusion = CreateExclusion(Resource, a7, 0LL, v17, v21, Process, a6);
        ExReleaseResourceLite(Resource);
        KeLeaveCriticalRegion();
        v11 = 0;
        if ( !Exclusion )
          goto LABEL_13;
      }
      *v22 = __ROR2__(Exclusion, 8);
      v12 = 0;
    }
    else
    {
LABEL_13:
      v12 = v9 != 0 ? -1073741757 : -1073741303;
    }
LABEL_14:
    a3 = v17;
  }
  else
  {
    v12 = -1073741811;
  }
  if ( TcpipIsVailGuest && v12 < 0 && !v8 )
    TraceVailGuestPortFailure((_DWORD)Process, Resource[1].SystemResourcesList.Flink, Exclusion, a3, v12, 1);
  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE1 & 8) != 0 )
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
      v12,
      Exclusion,
      v17,
      ProcessStartKey);
  }
  return (unsigned int)v12;
}
