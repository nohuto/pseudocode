/*
 * XREFs of FlpAddWolForTcpSyn @ 0x1C019D9D0
 * Callers:
 *     FlpEnableWakeup @ 0x1C019E798 (FlpEnableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C019EDA4 (FlpHandlePowerSourceChangeForWol.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C0098E2C (FlpNdisRequest.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C019E0BC (FlpCreateTcpSynWolPattern.c)
 */

__int64 __fastcall FlpAddWolForTcpSyn(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned __int16 v5; // bx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  int v10; // ebx
  unsigned int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // eax
  int v15; // ebp
  _DWORD *PoolWithTagPriority; // rax
  _DWORD *v17; // rdi
  int v18; // eax
  unsigned int v20; // [rsp+60h] [rbp+8h] BYREF
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 32);
  P = 0LL;
  v20 = 0;
  v5 = *(_WORD *)(v3 + 92);
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) )
  {
    v9 = *(_DWORD *)(a1 + 1004);
    if ( v9 != 14 && v9 != 9 )
      return (unsigned int)-1073741823;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v7, v6, v8) && *(_DWORD *)(a1 + 1004) == 9 && TcpipPowerSource )
    return (unsigned int)-1073741823;
  v11 = *(_DWORD *)(a1 + 712);
  if ( v5 == 2 )
    v12 = v11 >> 2;
  else
    v12 = v11 >> 3;
  if ( (v12 & 1) == 0 && (v11 & 1) == 0 )
    return (unsigned int)-1073741637;
  if ( v5 == 2 )
    v13 = v11 >> 2;
  else
    v13 = v11 >> 3;
  if ( (v13 & 1) != 0 )
  {
    v14 = v5 == 2 ? v11 >> 9 : v11 >> 11;
    if ( (v14 & 1) != 0 )
    {
      v15 = 196;
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0xC4uLL, 0x676E6C46u, LowPoolPriority);
      v17 = PoolWithTagPriority;
      if ( !PoolWithTagPriority )
        return (unsigned int)-1073741670;
      memset(PoolWithTagPriority, 0, 0xC4uLL);
      *v17 = 12845696;
      v17[2] = 50;
      v17[3] = (v5 != 2) + 3;
      goto LABEL_27;
    }
  }
  v18 = FlpCreateTcpSynWolPattern(a1, v5, &v20, &P);
  v17 = P;
  v10 = v18;
  if ( v18 >= 0 )
  {
    v15 = v20 + ((((unsigned __int64)v20 + 31) >> 3) & 0xFFFFFFFC) + 196;
LABEL_27:
    v10 = FlpNdisRequest(a1, 0, 1, -50265846, (__int64)v17, v15, 0LL);
    if ( v10 >= 0 )
      *(_DWORD *)(a1 + 820) = v17[37];
  }
  if ( v17 )
    ExFreePoolWithTag(v17, 0);
  return (unsigned int)v10;
}
