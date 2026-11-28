/*
 * XREFs of EQoSUpdateAppMarkingSetting @ 0x1C0149B08
 * Callers:
 *     EQoSpProcessAppMarkingSettings @ 0x1C022E234 (EQoSpProcessAppMarkingSettings.c)
 * Callees:
 *     RoReferenceEx @ 0x1C00866D0 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C0149754 (EQoSDeReferenceQoSpContext.c)
 */

void __fastcall EQoSUpdateAppMarkingSetting(int a1)
{
  int v1; // r8d
  int v2; // r9d
  int v3; // eax
  __int64 v4; // rax
  _DWORD v5[2]; // [rsp+20h] [rbp-38h] BYREF
  int *v6; // [rsp+28h] [rbp-30h]
  int v7; // [rsp+30h] [rbp-28h]
  __int128 v8; // [rsp+34h] [rbp-24h]
  int v9; // [rsp+44h] [rbp-14h]
  int v10; // [rsp+60h] [rbp+8h] BYREF

  v10 = a1;
  v5[1] = 0;
  v8 = 0LL;
  v9 = 0;
  if ( RoReferenceEx(&dword_1C0204540) )
  {
    v3 = v2;
    LOBYTE(v3) = v1 != 0;
    v10 = v3;
    v4 = *(_QWORD *)(qword_1C0204538 + 8);
    v6 = &v10;
    v5[0] = v2;
    v7 = 4;
    (*(void (__fastcall **)(_DWORD *))(v4 + 80))(v5);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
}
