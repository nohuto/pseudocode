/*
 * XREFs of IppLbTransmitInlineMode @ 0x1C016C990
 * Callers:
 *     IppLbTransmitStackCallout @ 0x1C004AFA0 (IppLbTransmitStackCallout.c)
 * Callees:
 *     IppLbIndicatePackets @ 0x1C004B360 (IppLbIndicatePackets.c)
 *     IppPopGenericList @ 0x1C009911C (IppPopGenericList.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 */

__int64 __fastcall IppLbTransmitInlineMode(PKSPIN_LOCK SpinLock, unsigned __int8 a2)
{
  int *v4; // rbx
  int v5; // eax
  PKSPIN_LOCK v6; // rbx
  _QWORD *v7; // rax
  int v8; // r8d
  __int64 v9; // rcx
  unsigned int *v10; // rcx
  __int64 result; // rax
  bool v12; // zf
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  __int128 v14; // [rsp+30h] [rbp-18h] BYREF

  v4 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v5 = *v4;
  if ( *v4 )
  {
    if ( v5 == 1 )
    {
      ++v4[32];
    }
    else if ( v5 == 2 )
    {
      ++v4[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v4 + 2)) )
    {
      *((_QWORD *)v4 + 1) = MEMORY[0xFFFFF78000000008];
      *v4 = 2;
      memset(v4 + 4, 0, 0x60uLL);
    }
    else
    {
      *v4 = 1;
      memset(v4 + 8, 0, 0x60uLL);
      v4[32] = 1;
    }
    v4[28] = 1;
  }
  v6 = SpinLock + 1;
  do
  {
    *(_QWORD *)&v13 = 0LL;
    *((_QWORD *)&v13 + 1) = &v13;
    do
    {
      if ( !*v6 )
        break;
      v7 = IppPopGenericList((__int64)(SpinLock + 1));
      **((_QWORD **)&v13 + 1) = v7;
      *((_QWORD *)&v13 + 1) = v7;
    }
    while ( (unsigned int)(v8 + 1) < 0x20 );
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    v9 = SpinLock[5];
    v14 = v13;
    IppLbIndicatePackets(v9, &v14);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
  while ( *v6 && (a2 >= 2u || !KeShouldYieldProcessor()) );
  v10 = *(unsigned int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  result = *v10;
  if ( (_DWORD)result == 1 )
  {
    v12 = v10[32]-- == 1;
  }
  else
  {
    if ( (_DWORD)result != 2 )
      return result;
    v12 = v10[28]-- == 1;
  }
  if ( v12 )
    *v10 = 0;
  return result;
}
