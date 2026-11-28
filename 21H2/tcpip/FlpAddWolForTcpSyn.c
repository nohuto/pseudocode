/*
 * XREFs of FlpAddWolForTcpSyn @ 0x1C019F470
 * Callers:
 *     FlpEnableWakeup @ 0x1C01A0238 (FlpEnableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C01A0844 (FlpHandlePowerSourceChangeForWol.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C009ACDC (FlpNdisRequest.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C019FB5C (FlpCreateTcpSynWolPattern.c)
 */

__int64 __fastcall FlpAddWolForTcpSyn(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned __int16 v4; // bx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // ebx
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // eax
  int v13; // ebp
  _DWORD *PoolWithTagPriority; // rax
  _DWORD *v15; // rdi
  int v16; // eax
  unsigned int v18; // [rsp+60h] [rbp+8h] BYREF
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  P = 0LL;
  v18 = 0;
  v4 = *(_WORD *)(v2 + 92);
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2) )
  {
    v7 = *(_DWORD *)(a1 + 1004);
    if ( v7 != 14 && v7 != 9 )
      return (unsigned int)-1073741823;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v6, v5) && *(_DWORD *)(a1 + 1004) == 9 && TcpipPowerSource )
    return (unsigned int)-1073741823;
  v9 = *(_DWORD *)(a1 + 712);
  if ( v4 == 2 )
    v10 = v9 >> 2;
  else
    v10 = v9 >> 3;
  if ( (v10 & 1) == 0 && (v9 & 1) == 0 )
    return (unsigned int)-1073741637;
  if ( v4 == 2 )
    v11 = v9 >> 2;
  else
    v11 = v9 >> 3;
  if ( (v11 & 1) != 0 )
  {
    v12 = v4 == 2 ? v9 >> 9 : v9 >> 11;
    if ( (v12 & 1) != 0 )
    {
      v13 = 196;
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0xC4uLL, 0x676E6C46u, LowPoolPriority);
      v15 = PoolWithTagPriority;
      if ( !PoolWithTagPriority )
        return (unsigned int)-1073741670;
      memset(PoolWithTagPriority, 0, 0xC4uLL);
      *v15 = 12845696;
      v15[2] = 50;
      v15[3] = (v4 != 2) + 3;
      goto LABEL_27;
    }
  }
  v16 = FlpCreateTcpSynWolPattern(a1, v4, &v18, &P);
  v15 = P;
  v8 = v16;
  if ( v16 >= 0 )
  {
    v13 = v18 + ((((unsigned __int64)v18 + 31) >> 3) & 0xFFFFFFFC) + 196;
LABEL_27:
    v8 = FlpNdisRequest(a1, 0, 1, -50265846, (__int64)v15, v13, 0LL);
    if ( v8 >= 0 )
      *(_DWORD *)(a1 + 820) = v15[37];
  }
  if ( v15 )
    ExFreePoolWithTag(v15, 0);
  return (unsigned int)v8;
}
