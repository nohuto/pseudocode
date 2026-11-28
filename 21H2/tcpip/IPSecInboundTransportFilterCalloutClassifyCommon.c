/*
 * XREFs of IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C0240BB8
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C0240D60 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C0240EB0 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0077108 (IpSecGetSecurityContext.c)
 *     WfpTestNblflag @ 0x1C00F1650 (WfpTestNblflag.c)
 *     WfpErrorToNtStatus @ 0x1C014C4C4 (WfpErrorToNtStatus.c)
 *     IPSecFireDiagEvent @ 0x1C0184268 (IPSecFireDiagEvent.c)
 *     IPSecDoesReceivePacketNeedTransportClassification @ 0x1C023FFD8 (IPSecDoesReceivePacketNeedTransportClassification.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0242824 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C0242B14 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 */

__int64 __fastcall IPSecInboundTransportFilterCalloutClassifyCommon(
        int a1,
        _WORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  int v7; // r14d
  _QWORD *v8; // rbx
  unsigned int v9; // esi
  __int64 result; // rax
  __int64 v14; // rdx
  __int64 SecurityContext; // rax
  _QWORD *v16; // rcx
  __int64 SpinLock; // r14
  __int64 v18; // rax
  int v19; // eax

  v7 = 0;
  v8 = 0LL;
  v9 = 0;
  result = (unsigned int)a6[6];
  if ( (result & 1) == 0 )
    return result;
  *a6 = 4098;
  result = WfpTestNblflag(a4);
  if ( !(_DWORD)result )
  {
    result = IPSecDoesReceivePacketNeedTransportClassification(a4, v14, (__int64)a2);
    v9 = result;
    if ( !result )
    {
      *a6 = 4097;
      SecurityContext = IpSecGetSecurityContext(a4);
      v16 = *(_QWORD **)(a3 + 8);
      v8 = (_QWORD *)SecurityContext;
      SpinLock = *v16;
      if ( SecurityContext
        && (v16 = (_QWORD *)(SecurityContext & -(__int64)((*(_BYTE *)SecurityContext & 4) != 0)), (v8 = v16) != 0LL)
        && (*(_DWORD *)v16 & 4) != 0
        && *(_QWORD *)((SecurityContext & -(__int64)((*(_BYTE *)SecurityContext & 4) != 0)) + 8) )
      {
        result = IPSecProcessSecurePacketOnInboundTransportFilter(
                   a1,
                   (int)a2,
                   a3,
                   (int)a5,
                   (PKSPIN_LOCK)SpinLock,
                   (__int64)v16);
        v9 = result;
        if ( !result )
        {
          *a6 = 4098;
          goto LABEL_11;
        }
      }
      else
      {
        *a7 = 1;
        result = IPSecProcessClearTextOnInboundTransportFilter((_DWORD)v16, (_DWORD)a2, a3, (_DWORD)a5, a4, (__int64)a6);
        v9 = result;
        if ( !result )
        {
LABEL_11:
          if ( SpinLock )
            result = _InterlockedExchange64((volatile __int64 *)(SpinLock + 144), *a5);
        }
      }
      v7 = 0;
    }
  }
  if ( *a6 == 4097 )
  {
    a6[6] &= ~1u;
    if ( v8 )
    {
      v18 = v8[1];
      if ( v18 )
        v7 = *(_DWORD *)(v18 + 216);
    }
    v19 = WfpErrorToNtStatus(v9);
    result = IPSecFireDiagEvent(0LL, a2, *a5, 1u, v7, v19, a4);
    if ( a3 )
      *(_BYTE *)(a3 + 392) = 1;
  }
  return result;
}
