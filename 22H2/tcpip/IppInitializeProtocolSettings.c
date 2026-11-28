/*
 * XREFs of IppInitializeProtocolSettings @ 0x1C014C2E0
 * Callers:
 *     IppStartProtocolManager @ 0x1C014C720 (IppStartProtocolManager.c)
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C0012DF0 (WfpAleEndpointCreationHandler.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WPP_SF_d @ 0x1C00EE978 (WPP_SF_d.c)
 *     IppUpdateGlobalRwParameters @ 0x1C014C9F8 (IppUpdateGlobalRwParameters.c)
 *     IppValidateGlobalRwParameters @ 0x1C014CE8C (IppValidateGlobalRwParameters.c)
 *     IppLoopbackUpdateECs @ 0x1C016B2C0 (IppLoopbackUpdateECs.c)
 *     IppRegQueryDwordValue @ 0x1C0232588 (IppRegQueryDwordValue.c)
 */

__int64 __fastcall IppInitializeProtocolSettings(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // al
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ett
  unsigned __int64 v8; // rcx
  int AllParameters; // eax
  __int64 v10; // r8
  int v11; // r9d
  PDEVICE_OBJECT v12; // rcx
  unsigned __int16 v13; // dx
  __int64 v14; // rcx
  int updated; // ebx
  struct _KPROCESS *CurrentProcess; // rax
  _BYTE v18[144]; // [rsp+70h] [rbp-A8h] BYREF

  v3 = TcpipIsServerSKU;
  if ( TcpipIsServerSKU )
  {
    *(_DWORD *)(a1 + 19672) = 0x8000;
    *(_DWORD *)(a1 + 19668) = 1024;
  }
  if ( (char *)a1 == Ipv6Global )
  {
    if ( v3 )
      *(_DWORD *)(a1 + 19776) = 0;
    if ( TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194 )
    {
      *(_DWORD *)(a1 + 19776) = 0;
      *(_BYTE *)(a1 + 19712) = 0;
      *(_DWORD *)(a1 + 68) = 0;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(Ipv6Global, a2, a3) )
      *(_DWORD *)(a1 + 19784) = *(_DWORD *)(a1 + 19780);
    v5 = *(unsigned int *)(a1 + 19796);
    do
    {
      v6 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v7 = IppRandomValue;
    }
    while ( v7 != _InterlockedCompareExchange(&IppRandomValue, v6, IppRandomValue) );
    v8 = (unsigned __int64)(v5 * v6) >> 32;
    *(_DWORD *)(a1 + 19784) -= v8;
    *(_DWORD *)(a1 + 19800) = v8;
  }
  if ( TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194 )
    *(_DWORD *)(a1 + 19696) = 0;
  if ( (int)IppRegQueryDwordValue(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              L"MaxLoopbackQueueLength") >= 0 )
    *(_DWORD *)(a1 + 19728) = 15000;
  memset(v18, 255, 0x8CuLL);
  AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(a1 + 32));
  v11 = AllParameters;
  if ( AllParameters < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v13 = 41;
      goto LABEL_32;
    }
  }
  else
  {
    v11 = IppValidateGlobalRwParameters(a1, v18, v10, (unsigned int)AllParameters, 0, v18, 140, 0LL, 0, 0LL, 0);
    if ( v11 >= 0 )
    {
      IppUpdateGlobalRwParameters(a1);
      goto LABEL_33;
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v13 = 40;
LABEL_32:
      WPP_SF_d(*((_QWORD *)v12 + 3), v13, (__int64)&WPP_49831a1be2c7373f2498e045fcc9bddd_Traceguids, v11);
    }
  }
LABEL_33:
  LOBYTE(v10) = *(_BYTE *)(a1 + 19720);
  updated = IppLoopbackUpdateECs(a1, *(unsigned int *)(a1 + 19724), v10);
  if ( updated >= 0 )
  {
    CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(v14);
    updated = WfpAleEndpointCreationHandler(
                0LL,
                *(_WORD *)(a1 + 28),
                2,
                *(_DWORD *)(a1 + 24),
                CurrentProcess,
                0LL,
                0LL,
                0LL,
                (PSLIST_ENTRY *)(a1 + 22536));
    if ( updated < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Au,
        (__int64)&WPP_49831a1be2c7373f2498e045fcc9bddd_Traceguids,
        updated);
    }
  }
  return (unsigned int)updated;
}
