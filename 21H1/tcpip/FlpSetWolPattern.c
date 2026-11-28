/*
 * XREFs of FlpSetWolPattern @ 0x1C0080FBC
 * Callers:
 *     FlSetAllWolPatternParameters @ 0x1C0080EA0 (FlSetAllWolPatternParameters.c)
 *     FlSetInterface @ 0x1C00908F0 (FlSetInterface.c)
 * Callees:
 *     FlpQueueWolPatternEntryDelete @ 0x1C00812D4 (FlpQueueWolPatternEntryDelete.c)
 *     FlpAddWolPatternEntryToInterface @ 0x1C008139C (FlpAddWolPatternEntryToInterface.c)
 *     FlpInitializeWolPattern @ 0x1C0081CB4 (FlpInitializeWolPattern.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall FlpSetWolPattern(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  __int64 v5; // rbx
  _WORD *v6; // rsi
  unsigned __int8 v7; // dl
  char v8; // r14
  unsigned int v9; // r12d
  __int16 v10; // r13
  char *PoolWithTagPriority; // rax
  __int64 v12; // r8
  _DWORD *v13; // r15
  int v14; // r12d
  bool v15; // zf
  _WORD *v16; // r14
  char *v17; // r14
  unsigned __int8 i; // si
  int v19; // ebx
  _RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-20h] BYREF
  _RTL_BITMAP v22; // [rsp+30h] [rbp-10h] BYREF
  _WORD *v23; // [rsp+70h] [rbp+30h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 40);
  BitMapHeader = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  v5 = *(_QWORD *)(v2 + 40);
  v6 = 0LL;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2) && *(_DWORD *)(v5 + 1004) != 14
    || (*(_DWORD *)(v5 + 1012) & 0x400) == 0
    || *(_DWORD *)(v5 + 216) )
  {
    return 3221225473LL;
  }
  if ( *(_DWORD *)(v3 + 156) <= 0xFFFFu )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 28) == 2 )
  {
    FlpQueueWolPatternEntryDelete((PVOID)v5);
    return 0LL;
  }
  v7 = *(_BYTE *)(v3 + 152);
  if ( v7 > 0x80u )
    return 3221225485LL;
  v8 = *(_BYTE *)(v5 + 984);
  v9 = (unsigned __int8)(v8 + v7);
  v10 = *((_WORD *)&AddressFamilyInformation + 8 * (*(_WORD *)(*(_QWORD *)(v5 + 32) + 92LL) & 1));
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                  (POOL_TYPE)512,
                                  (((v9 + 31) >> 3) & 0x1FFFFFFC) + v9 + 216,
                                  0x676E6C46u,
                                  LowPoolPriority);
  v13 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    ((void (__fastcall *)(char *, _QWORD, _RTL_BITMAP *, _WORD **))FlpInitializeWolPattern)(
      PoolWithTagPriority + 20,
      v9,
      &BitMapHeader,
      &v23);
    v13[6] = 1;
    *((_BYTE *)v13 + 16) = 0;
    v14 = 0;
    v13[42] = *(_DWORD *)(v3 + 156);
    if ( *(_DWORD *)(v5 + 216) )
    {
      v17 = (char *)v23;
    }
    else
    {
      v15 = v8 == 14;
      v16 = v23;
      if ( v15 )
      {
        v23[6] = v10;
        RtlSetBits(&BitMapHeader, 0xCu, 2u);
      }
      else
      {
        v6 = v23 + 7;
      }
      v17 = (char *)(v16 + 7);
      v14 = 14;
      if ( v6 )
      {
        v6[2] = 0;
        v6[3] = __ROR2__(v10, 8);
        *(_DWORD *)v6 = 240298;
        RtlSetBits(&BitMapHeader, 0xEu, 8u);
        v17 += 8;
        v14 = 22;
      }
    }
    memmove(v17, (const void *)(v3 + 24), *(unsigned __int8 *)(v3 + 152));
    RtlInitializeBitMap(&v22, (PULONG)(v3 + 8), 0x80u);
    for ( i = 0; i < *(_BYTE *)(v3 + 152); ++i )
    {
      if ( _bittest64((const signed __int64 *)v22.Buffer, i) == 1 )
        RtlSetBit(&BitMapHeader, v14 + i);
    }
    v19 = FlpAddWolPatternEntryToInterface((PVOID)v5);
    if ( v19 == 259 )
      v19 = 0;
    if ( v19 < 0 )
      ExFreePoolWithTag(v13, 0);
    return (unsigned int)v19;
  }
  else
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v12,
        L"WOL pattern (FLNG)");
    return 3221225626LL;
  }
}
