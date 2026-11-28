/*
 * XREFs of NetioEtwTraceNblOobInfo @ 0x1C016CE34
 * Callers:
 *     IppLbIndicatePackets @ 0x1C004B360 (IppLbIndicatePackets.c)
 *     FlFastSendPackets @ 0x1C007BE20 (FlFastSendPackets.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0089A40 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlpSendPacketsHelper @ 0x1C008AC40 (FlpSendPacketsHelper.c)
 *     NetioEtwTraceNblChainOobInfo @ 0x1C01C1E7C (NetioEtwTraceNblChainOobInfo.c)
 * Callees:
 *     McTemplateK0pqpppppppp_EtwWriteTransfer @ 0x1C016CC60 (McTemplateK0pqpppppppp_EtwWriteTransfer.c)
 */

char __fastcall NetioEtwTraceNblOobInfo(_QWORD *a1, unsigned __int8 a2, __int64 a3)
{
  char result; // al

  if ( dword_1C01FFDA4 == 1 )
  {
    result = byte_1C0207DE8;
    if ( byte_1C0207DE8 < 0 )
      return McTemplateK0pqpppppppp_EtwWriteTransfer(
               MICROSOFT_TCPIP_PROVIDER_Context,
               a2,
               a3,
               a1,
               a2,
               a1[18],
               a1[20],
               a1[22],
               a1[26],
               a1[27],
               a1[38],
               a1[40],
               a1[35]);
  }
  return result;
}
