/*
 * XREFs of IpSecAhInitOutbound @ 0x1C0245F20
 * Callers:
 *     IppAddAuthenticationHeader @ 0x1C017A430 (IppAddAuthenticationHeader.c)
 * Callees:
 *     WfpErrorToNtStatus @ 0x1C014C508 (WfpErrorToNtStatus.c)
 *     IppGetSegmentationOffloadPacketCount @ 0x1C015D678 (IppGetSegmentationOffloadPacketCount.c)
 *     IPSecFireDiagEvent @ 0x1C0184108 (IPSecFireDiagEvent.c)
 *     IPSecDoCommonPerTransformInitOutboundProcessing @ 0x1C0238094 (IPSecDoCommonPerTransformInitOutboundProcessing.c)
 *     IPSecTracePacketProcessingFailure @ 0x1C0239BB0 (IPSecTracePacketProcessingFailure.c)
 *     IPSecGenerateIV @ 0x1C024BCA8 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C024BDA0 (IPSecInitAuth.c)
 */

__int64 __fastcall IpSecAhInitOutbound(__int64 a1, __int64 a2)
{
  int SegmentationOffloadPacketCount; // r15d
  __int64 inited; // rax
  __int64 v6; // rdi
  unsigned int v7; // esi
  __int64 v8; // r13
  __int64 v9; // rbx
  int v10; // r8d
  __int64 IV; // rax
  __int64 result; // rax
  unsigned int v13; // ebx
  __int64 v14[9]; // [rsp+40h] [rbp-48h] BYREF
  int v15; // [rsp+98h] [rbp+10h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+20h] BYREF

  v17 = 0LL;
  SegmentationOffloadPacketCount = 1;
  v16 = 0LL;
  v14[0] = 0LL;
  v15 = 0;
  inited = IPSecDoCommonPerTransformInitOutboundProcessing(
             a1,
             &v17,
             &v16,
             v14,
             (_DWORD *)(a2 + 8),
             &v15,
             (_DWORD *)(a2 + 4));
  v6 = v17;
  v7 = inited;
  v8 = v14[0];
  if ( inited )
    goto LABEL_7;
  v9 = *(_QWORD *)(v14[0] + 8);
  *(_QWORD *)(v17 + 320) = 0LL;
  *(_QWORD *)(v6 + 352) = v9;
  *(_WORD *)(a2 + 2) = 0;
  if ( (*(_DWORD *)v6 & 0x1000) != 0 )
    SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(a1);
  if ( (v10 = *((unsigned __int8 *)&unk_1C01FE809 + 192 * *(unsigned __int8 *)(v9 + 1)), (_BYTE)v10)
    && (IV = IPSecGenerateIV(v16, v9, 0, v10, SegmentationOffloadPacketCount, (PUCHAR)(v6 + 388)), v7 = IV, IV)
    || (result = IPSecInitAuth(v9, 0LL, v6 + 328, v6 + 388, *(_DWORD *)v6 & 0x200), v7 = result, result) )
  {
LABEL_7:
    IPSecTracePacketProcessingFailure("IpSecAhInitOutbound", a1, v16, v8);
    v13 = WfpErrorToNtStatus(v7);
    IPSecFireDiagEvent((_BYTE *)(v6 + 8), 0LL, 0LL, 0, *(_DWORD *)(v8 + 4), v13, a1);
    return v13;
  }
  return result;
}
