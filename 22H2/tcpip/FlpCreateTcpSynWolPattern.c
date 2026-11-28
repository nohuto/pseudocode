/*
 * XREFs of FlpCreateTcpSynWolPattern @ 0x1C019E0BC
 * Callers:
 *     FlpAddWolForTcpSyn @ 0x1C019D9D0 (FlpAddWolForTcpSyn.c)
 * Callees:
 *     FlpInitializeWolPattern @ 0x1C008B0B4 (FlpInitializeWolPattern.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     RtlStringCbLengthW @ 0x1C0140538 (RtlStringCbLengthW.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C01A4930 (FlpAddEthernetHeaderPatternAndMask.c)
 */

__int64 __fastcall FlpCreateTcpSynWolPattern(__int64 a1, unsigned __int16 a2, ULONG *a3, _QWORD *a4)
{
  int v5; // r15d
  int v7; // r14d
  ULONG v8; // r14d
  _WORD *PoolWithTagPriority; // rsi
  NTSTATUS v10; // ebx
  const wchar_t *v11; // rdi
  size_t v12; // r8
  int v13; // r9d
  __int64 v14; // rbx
  unsigned __int16 v15; // cx
  ULONG v16; // edi
  _BYTE *v17; // rbx
  int v18; // eax
  __int64 v19; // rcx
  ULONG *v20; // rax
  __int64 v22; // [rsp+40h] [rbp-20h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-18h] BYREF
  size_t pcbLength; // [rsp+A0h] [rbp+40h] BYREF
  ULONG *v25; // [rsp+B0h] [rbp+50h]

  v25 = a3;
  v22 = 0LL;
  pcbLength = 0LL;
  v5 = a2;
  v7 = *(unsigned __int8 *)(a1 + 984) + 20;
  BitMapHeader = 0LL;
  v8 = (unsigned __int8)byte_1C0201A3A[16 * (a2 & 1)] + v7;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                          (POOL_TYPE)512,
                          (((v8 + 31) >> 3) & 0x1FFFFFFC) + v8 + 196,
                          0x676E6C46u,
                          LowPoolPriority);
  if ( PoolWithTagPriority )
  {
    v11 = L"TCP V4 Packet";
    if ( v5 != 2 )
      v11 = L"TCP V6 Packet";
    v10 = RtlStringCbLengthW(v11, 0x82uLL, &pcbLength);
    if ( v10 < 0 )
    {
      ExFreePoolWithTag(PoolWithTagPriority, 0);
    }
    else
    {
      FlpInitializeWolPattern((ULONG *)PoolWithTagPriority, v8, &BitMapHeader, &v22);
      v12 = pcbLength;
      PoolWithTagPriority[8] = pcbLength;
      memmove(PoolWithTagPriority + 9, v11, v12);
      v14 = v22;
      v15 = 2048;
      if ( v5 != 2 )
        v15 = -31011;
      v16 = FlpAddEthernetHeaderPatternAndMask(
              *(_DWORD *)(a1 + 216),
              *(unsigned __int8 *)(a1 + 984),
              v15,
              v13,
              a1 + 1300,
              &BitMapHeader,
              v22);
      v17 = (_BYTE *)(v16 + v14);
      if ( v5 == 2 )
      {
        *v17 = 69;
        RtlSetBits(&BitMapHeader, v16, 1u);
        v17[9] = 6;
        RtlSetBits(&BitMapHeader, v16 + 9, 1u);
        v18 = 33;
        v19 = 33LL;
      }
      else
      {
        *(_DWORD *)v17 = 96;
        RtlSetBits(&BitMapHeader, v16, 1u);
        v17[6] = 6;
        RtlSetBits(&BitMapHeader, v16 + 6, 1u);
        v19 = 53LL;
        v18 = 53;
      }
      v17[v19] = 2;
      RtlSetBits(&BitMapHeader, v18 + v16, 1u);
      v20 = v25;
      v10 = 0;
      *a4 = PoolWithTagPriority;
      *v20 = v8;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v10;
}
