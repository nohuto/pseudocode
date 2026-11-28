/*
 * XREFs of IppNotifySitePrefixChangeAtPassive @ 0x1C0159F60
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C00281CC (IppDereferenceInterface.c)
 *     IppDereferenceNsiClientContext @ 0x1C006DDA4 (IppDereferenceNsiClientContext.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppNotifySitePrefixChangeAtPassive(_QWORD *P)
{
  __int64 v2; // rcx
  __int64 v3; // xmm1_8
  int **v4; // rsi
  int *v5; // rdx
  __int64 v6; // r14
  __int64 *v7; // rbx
  __int128 v8; // xmm0
  __int64 v9; // [rsp+20h] [rbp-29h] BYREF
  __int16 v10; // [rsp+28h] [rbp-21h]
  __int16 v11; // [rsp+2Ah] [rbp-1Fh]
  int v12; // [rsp+2Ch] [rbp-1Dh]
  __int128 *v13; // [rsp+30h] [rbp-19h]
  int v14; // [rsp+38h] [rbp-11h]
  int v15; // [rsp+3Ch] [rbp-Dh]
  __int128 v16; // [rsp+40h] [rbp-9h]
  __int64 v17; // [rsp+50h] [rbp+7h]
  int v18; // [rsp+58h] [rbp+Fh]
  int v19; // [rsp+5Ch] [rbp+13h]
  __int128 v20; // [rsp+60h] [rbp+17h] BYREF
  __int128 v21; // [rsp+70h] [rbp+27h]
  __int64 v22; // [rsp+80h] [rbp+37h]

  v2 = P[2];
  v3 = P[6];
  v4 = *(int ***)(v2 + 16);
  v5 = *v4;
  v6 = *((_QWORD *)*v4 + 5);
  v7 = *(__int64 **)(v6 + 17424);
  v22 = 0LL;
  v20 = 0LL;
  v11 = 0;
  v15 = 0;
  v19 = 0;
  v21 = 0LL;
  v9 = *v7;
  v10 = 17;
  v13 = &v20;
  *((_QWORD *)&v20 + 1) = v4[2];
  v21 = *(_OWORD *)(v2 + 38);
  v8 = *((_OWORD *)P + 2);
  LODWORD(v22) = *(unsigned __int8 *)(v2 + 36);
  LODWORD(v20) = *(_DWORD *)(v2 + 56);
  v12 = *((_DWORD *)P + 6);
  v14 = 40;
  v16 = v8;
  v17 = v3;
  v18 = *v5;
  (*(void (__fastcall **)(__int64 *))(v7[1] + 8))(&v9);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 76, 0xFFFFFFFE) == 3 )
    KeSetEvent((PRKEVENT)v7 + 13, 0, 0);
  IppDereferenceNsiClientContext(v6);
  IppDereferenceInterface(v4);
  ExFreePoolWithTag(P, 0x746E5049u);
}
