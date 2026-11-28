/*
 * XREFs of IppPhysicalInterfaceRequestNotificationWorker @ 0x1C017B6E0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C006DDA4 (IppDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppPhysicalInterfaceRequestNotificationWorker(_QWORD *P)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rsi
  __int64 v3; // r14
  __int64 *v4; // rdi
  __int64 v5; // [rsp+20h] [rbp-40h] BYREF
  __int16 v6; // [rsp+28h] [rbp-38h]
  __int16 v7; // [rsp+2Ah] [rbp-36h]
  int v8; // [rsp+2Ch] [rbp-34h]
  _QWORD *v9; // [rsp+30h] [rbp-30h]
  int v10; // [rsp+38h] [rbp-28h]
  int v11; // [rsp+3Ch] [rbp-24h]
  int v12; // [rsp+40h] [rbp-20h]
  int v13; // [rsp+44h] [rbp-1Ch]
  _QWORD *v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+50h] [rbp-10h]
  int v16; // [rsp+58h] [rbp-8h]
  int v17; // [rsp+5Ch] [rbp-4h]

  if ( P )
  {
    v1 = P;
    v7 = 0;
    v11 = 0;
    v13 = 0;
    v17 = 0;
    do
    {
      v2 = v1;
      v1 = (_QWORD *)*v1;
      v3 = v2[1];
      v4 = *(__int64 **)(v3 + 17424);
      v5 = *v4;
      v6 = 26;
      v9 = v2 + 2;
      v14 = v2 + 37;
      v8 = 0;
      v10 = 280;
      v12 = 1;
      v15 = 16LL;
      v16 = 1;
      (*(void (__fastcall **)(__int64 *))(v4[1] + 8))(&v5);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 68, 0xFFFFFFFE) == 3 )
        KeSetEvent((PRKEVENT)(v4 + 35), 0, 0);
      IppDereferenceNsiClientContext(v3);
      ExFreePoolWithTag(v2, 0);
    }
    while ( v1 );
  }
}
