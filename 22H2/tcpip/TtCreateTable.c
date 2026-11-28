/*
 * XREFs of TtCreateTable @ 0x1C01541BC
 * Callers:
 *     IppCreateInterface @ 0x1C014F714 (IppCreateInterface.c)
 *     IppInitializeNeighborSet @ 0x1C0160A98 (IppInitializeNeighborSet.c)
 *     IppInitializeIprLockedSet @ 0x1C0167AF8 (IppInitializeIprLockedSet.c)
 *     IppInitializeMfeSet @ 0x1C017493C (IppInitializeMfeSet.c)
 *     IppInitializeReassembler @ 0x1C0176B4C (IppInitializeReassembler.c)
 *     Ipv6pInitializeRouterContext @ 0x1C0192B10 (Ipv6pInitializeRouterContext.c)
 * Callees:
 *     <none>
 */

char *__fastcall TtCreateTable(int a1, __int16 a2, char a3)
{
  unsigned __int16 v5; // dx
  unsigned __int16 v6; // bx
  SIZE_T v7; // rdx
  char *result; // rax
  char *v9; // rdi
  char *v10; // rax

  v5 = ((unsigned __int16)(((unsigned __int16)(a2 - 1) >> 1) | (a2 - 1)) >> 2) | ((unsigned __int16)(a2 - 1) >> 1) | (a2 - 1);
  v6 = ((v5 >> 4) | v5 | ((unsigned __int16)((v5 >> 4) | v5) >> 8)) + 1;
  if ( v6 >= 4u )
  {
    if ( v6 >= 0x8000u )
      v6 = 0x8000;
  }
  else
  {
    v6 = 4;
  }
  v7 = 24LL * v6 + 80;
  if ( !a3 )
    v7 = 24LL * v6 + 56;
  result = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v7, 0x74747049u, LowPoolPriority);
  v9 = result;
  if ( result )
  {
    RtlInitializeTimerWheel(result, v6, 1LL, 0LL, a1);
    if ( a3 )
    {
      v10 = &v9[24 * v6 + 56];
      *((_QWORD *)v10 + 2) = 0LL;
      *((_QWORD *)v10 + 1) = v10;
      *(_QWORD *)v10 = v10;
    }
    RtlSuspendTimerWheel(v9);
    return v9;
  }
  return result;
}
