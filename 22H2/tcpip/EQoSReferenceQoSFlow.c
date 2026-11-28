/*
 * XREFs of EQoSReferenceQoSFlow @ 0x1C0148254
 * Callers:
 *     TcpBeginTcbSend @ 0x1C00087E0 (TcpBeginTcbSend.c)
 *     QimInspectCreateEndpoint @ 0x1C0013270 (QimInspectCreateEndpoint.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00376E0 (IppInspectLocalDatagramsOut.c)
 *     TcpSetSendNblOobInfo @ 0x1C00657E8 (TcpSetSendNblOobInfo.c)
 *     TcpTcbHeaderSend @ 0x1C006B700 (TcpTcbHeaderSend.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C0148F88 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSpGetQoSFlowHandle @ 0x1C0149770 (EQoSpGetQoSFlowHandle.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0063230 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C0147F04 (EQoSDeReferenceQoSpContext.c)
 */

__int64 __fastcall EQoSReferenceQoSFlow(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 )
  {
    if ( RoReferenceEx(&dword_1C0203520) )
    {
      v3 = *(_QWORD *)(qword_1C0203518 + 8);
      v5 = v2;
      v1 = (*(__int64 (__fastcall **)(__int64 *))(v3 + 40))(&v5);
      EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
    }
    else
    {
      return (unsigned int)-1073741738;
    }
  }
  return v1;
}
