/*
 * XREFs of EQoSUpdateQoSFlow2 @ 0x1C0149E14
 * Callers:
 *     EQoSpCreateQoSFlow @ 0x1C014AFF8 (EQoSpCreateQoSFlow.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0071360 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C01499D4 (EQoSDeReferenceQoSpContext.c)
 */

__int64 EQoSUpdateQoSFlow2()
{
  __int64 v0; // r8
  __int64 v1; // r9
  __int64 v2; // r10
  __int64 v3; // rax
  unsigned int v4; // ebx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( RoReferenceEx(&dword_1C02033A0) )
  {
    v3 = *(_QWORD *)(qword_1C0203398 + 8);
    v6[2] = v2;
    v6[0] = v1;
    v6[1] = v0;
    v4 = (*(__int64 (__fastcall **)(_QWORD *))(v3 + 112))(v6);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return v4;
}
