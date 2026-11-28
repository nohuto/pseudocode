/*
 * XREFs of IppProcessSessionState @ 0x1C0047818
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C00479D0 (IppSendDatagramsCommon.c)
 *     IppInspectBuildHeaders @ 0x1C015D690 (IppInspectBuildHeaders.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C003D048 (RtlAcquireReadLockAtDpcLevel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppProcessSessionState(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  bool v6; // zf
  int v7; // eax
  int v9; // eax
  KIRQL v10; // r14
  char *PoolWithTagPriority; // rax
  __int64 v12; // r8
  char *v13; // rbp
  __int64 v14; // rax
  const wchar_t *v15; // r9
  char *v16; // rax
  char *v17; // rbp
  int v18; // [rsp+48h] [rbp+10h]

  v3 = 0;
  if ( (*(_BYTE *)(a3 + 176) & 2) != 0 )
    return 0LL;
  if ( *(_DWORD *)(a3 + 36) == -1 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(a1 + 168))(a3 + 224) == 3 )
    {
      v9 = *(__int16 *)(a2 + 40);
      *(_DWORD *)(a3 + 36) = v9;
      if ( !v9 )
        *(_BYTE *)(a3 + 178) |= 0x10u;
    }
    else
    {
      *(_DWORD *)(a3 + 36) = *(__int16 *)(a2 + 42);
    }
  }
  v6 = (*(_BYTE *)(a3 + 89) & 8) == 0;
  *(_DWORD *)(a3 + 108) = *(_DWORD *)(a2 + 108);
  v7 = *(_DWORD *)(a2 + 44);
  HIWORD(v18) = HIWORD(v7);
  if ( !v6 )
  {
    BYTE1(v18) = BYTE1(v7) | 8;
    LOBYTE(v18) = (v7 ^ *(_BYTE *)(a3 + 88)) & 4 ^ v7;
    v7 = v18;
  }
  *(_DWORD *)(a3 + 88) = v7;
  if ( !*(_WORD *)(a2 + 52) && !*(_WORD *)(a2 + 66) )
    return 0LL;
  v10 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a2 + 112));
  if ( !*(_QWORD *)(a3 + 72) && *(_WORD *)(a2 + 52) )
  {
    PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                    (POOL_TYPE)512,
                                    *(unsigned __int16 *)(a2 + 52),
                                    0x676E7049u,
                                    LowPoolPriority);
    v13 = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
    {
      if ( dword_1C01FFDA4 != 1 || (byte_1C0207DE3 & 8) == 0 )
        goto LABEL_24;
      v15 = L"hop by hop options copy 2 (IPNG)";
      goto LABEL_23;
    }
    memmove(PoolWithTagPriority, *(const void **)(a2 + 56), *(unsigned __int16 *)(a2 + 52));
    *(_QWORD *)(a3 + 72) = v13;
    *(_WORD *)(a3 + 48) = *(_WORD *)(a2 + 52);
    v14 = *(unsigned __int16 *)(a2 + 64);
    if ( (_WORD)v14 )
      *(_QWORD *)(a3 + 240) = &v13[v14];
  }
  *(_BYTE *)(a3 + 177) ^= (*(_BYTE *)(a3 + 177) ^ (16 * *(_BYTE *)(a2 + 80))) & 0x10;
  if ( *(_QWORD *)(a3 + 80) || !*(_WORD *)(a2 + 66) )
    goto LABEL_19;
  v16 = (char *)ExAllocatePoolWithTagPriority(
                  (POOL_TYPE)512,
                  *(unsigned __int16 *)(a2 + 66),
                  0x676E7049u,
                  LowPoolPriority);
  v17 = v16;
  if ( v16 )
  {
    memmove(v16, *(const void **)(a2 + 72), *(unsigned __int16 *)(a2 + 66));
    *(_QWORD *)(a3 + 80) = v17;
    *(_WORD *)(a3 + 50) = *(_WORD *)(a2 + 66);
    *(_QWORD *)(a3 + 240) = v17 + 8;
    goto LABEL_19;
  }
  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
  {
    v15 = L"routing header copy 2 (IPNG)";
LABEL_23:
    McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v12, v15);
  }
LABEL_24:
  v3 = -1073741670;
LABEL_19:
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 120));
  KeLowerIrql(v10);
  return v3;
}
