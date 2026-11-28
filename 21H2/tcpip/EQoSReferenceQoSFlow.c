/*
 * XREFs of EQoSReferenceQoSFlow @ 0x1C0149AA4
 * Callers:
 *     TcpSetSendNblOobInfo @ 0x1C00045F8 (TcpSetSendNblOobInfo.c)
 *     TcpTcbHeaderSend @ 0x1C000A510 (TcpTcbHeaderSend.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00484F0 (IppInspectLocalDatagramsOut.c)
 *     TcpBeginTcbSend @ 0x1C005CBA0 (TcpBeginTcbSend.c)
 *     QimInspectCreateEndpoint @ 0x1C00677C0 (QimInspectCreateEndpoint.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C014A7F4 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSpGetQoSFlowHandle @ 0x1C014AFDC (EQoSpGetQoSFlowHandle.c)
 * Callees:
 *     RoReferenceEx @ 0x1C00866D0 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C0149754 (EQoSDeReferenceQoSpContext.c)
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
    if ( RoReferenceEx(&dword_1C0204540) )
    {
      v3 = *(_QWORD *)(qword_1C0204538 + 8);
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
