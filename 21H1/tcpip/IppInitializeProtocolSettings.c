/*
 * XREFs of IppInitializeProtocolSettings @ 0x1C014DDC0
 * Callers:
 *     IppStartProtocolManager @ 0x1C014E200 (IppStartProtocolManager.c)
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C00470E0 (WfpAleEndpointCreationHandler.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WPP_SF_d @ 0x1C00F0108 (WPP_SF_d.c)
 *     IppUpdateGlobalRwParameters @ 0x1C014E4D8 (IppUpdateGlobalRwParameters.c)
 *     IppValidateGlobalRwParameters @ 0x1C014E968 (IppValidateGlobalRwParameters.c)
 *     IppLoopbackUpdateECs @ 0x1C016CBA0 (IppLoopbackUpdateECs.c)
 *     IppRegQueryDwordValue @ 0x1C02325F8 (IppRegQueryDwordValue.c)
 */

__int64 __fastcall IppInitializeProtocolSettings(__int64 a1, __int64 a2)
{
  char v2; // al
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ett
  unsigned __int64 v7; // rcx
  int AllParameters; // eax
  __int64 v9; // r8
  int v10; // r9d
  PDEVICE_OBJECT v11; // rcx
  unsigned __int16 v12; // dx
  __int64 v13; // rcx
  int updated; // ebx
  struct _KPROCESS *CurrentProcess; // rax
  _BYTE v17[144]; // [rsp+70h] [rbp-A8h] BYREF

  v2 = TcpipIsServerSKU;
  if ( TcpipIsServerSKU )
  {
    *(_DWORD *)(a1 + 17576) = 0x8000;
    *(_DWORD *)(a1 + 17572) = 1024;
  }
  if ( (char *)a1 == Ipv6Global )
  {
    if ( v2 )
      *(_DWORD *)(a1 + 17676) = 0;
    if ( TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194 )
    {
      *(_DWORD *)(a1 + 17676) = 0;
      *(_BYTE *)(a1 + 17616) = 0;
      *(_DWORD *)(a1 + 68) = 0;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(Ipv6Global, a2) )
      *(_DWORD *)(a1 + 17684) = *(_DWORD *)(a1 + 17680);
    v4 = *(unsigned int *)(a1 + 17696);
    do
    {
      v5 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v6 = IppRandomValue;
    }
    while ( v6 != _InterlockedCompareExchange(&IppRandomValue, v5, IppRandomValue) );
    v7 = (unsigned __int64)(v4 * v5) >> 32;
    *(_DWORD *)(a1 + 17684) -= v7;
    *(_DWORD *)(a1 + 17700) = v7;
  }
  if ( TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194 )
    *(_DWORD *)(a1 + 17600) = 0;
  if ( (int)IppRegQueryDwordValue(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              L"MaxLoopbackQueueLength") >= 0 )
    *(_DWORD *)(a1 + 17628) = 15000;
  memset(v17, 255, 0x8CuLL);
  AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(a1 + 32));
  v10 = AllParameters;
  if ( AllParameters < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v12 = 41;
      goto LABEL_32;
    }
  }
  else
  {
    v10 = IppValidateGlobalRwParameters(a1, v17, v9, (unsigned int)AllParameters, 0, v17, 140, 0LL, 0, 0LL, 0);
    if ( v10 >= 0 )
    {
      IppUpdateGlobalRwParameters(a1);
      goto LABEL_33;
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v12 = 40;
LABEL_32:
      WPP_SF_d(*((_QWORD *)v11 + 3), v12, (__int64)&WPP_7631f029977d3c7da36250efa77ec8e9_Traceguids, v10);
    }
  }
LABEL_33:
  LOBYTE(v9) = *(_BYTE *)(a1 + 17623);
  updated = IppLoopbackUpdateECs(a1, *(unsigned int *)(a1 + 17624), v9);
  if ( updated >= 0 )
  {
    CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(v13);
    updated = WfpAleEndpointCreationHandler(
                0LL,
                *(_WORD *)(a1 + 28),
                2,
                *(_DWORD *)(a1 + 24),
                CurrentProcess,
                0LL,
                0LL,
                0LL,
                (PSLIST_ENTRY *)(a1 + 20432));
    if ( updated < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Au,
        (__int64)&WPP_7631f029977d3c7da36250efa77ec8e9_Traceguids,
        updated);
    }
  }
  return (unsigned int)updated;
}
