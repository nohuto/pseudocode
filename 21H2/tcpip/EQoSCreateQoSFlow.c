/*
 * XREFs of EQoSCreateQoSFlow @ 0x1C0149624
 * Callers:
 *     QimInspectSetQoS @ 0x1C0142100 (QimInspectSetQoS.c)
 * Callees:
 *     RoReferenceEx @ 0x1C00866D0 (RoReferenceEx.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C0149754 (EQoSDeReferenceQoSpContext.c)
 */

__int64 __fastcall EQoSCreateQoSFlow(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r8
  int v7; // r9d
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 v10; // rcx
  unsigned int v11; // ebx
  _QWORD v13[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+30h] [rbp-30h]
  __int64 v15; // [rsp+38h] [rbp-28h]
  int v16; // [rsp+40h] [rbp-20h]
  __int128 v17; // [rsp+44h] [rbp-1Ch]
  int v18; // [rsp+54h] [rbp-Ch]

  *a1 = 0LL;
  LODWORD(v14) = 0;
  v18 = 0;
  v17 = 0LL;
  if ( RoReferenceEx(&dword_1C0204540) )
  {
    v10 = *(_QWORD *)(qword_1C0204538 + 8);
    v14 = v9;
    v17 = 0LL;
    v18 = v9;
    v15 = v6;
    v13[0] = v8;
    v13[1] = a6;
    v16 = v7;
    v11 = (*(__int64 (__fastcall **)(_QWORD *))(v10 + 8))(v13);
    EQoSDeReferenceQoSpContext(&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return v11;
}
