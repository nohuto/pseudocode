/*
 * XREFs of NtfsInitializeBlackbox @ 0x1C029A930
 * Callers:
 *     NtfsInitializeNtfsData @ 0x1C0299968 (NtfsInitializeNtfsData.c)
 * Callees:
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 */

void NtfsInitializeBlackbox()
{
  _WORD *PoolWithTag; // rsi
  _QWORD *v1; // rbx
  PVOID v2; // rdi
  _QWORD *v3; // rax
  _QWORD InputBuffer[2]; // [rsp+48h] [rbp-40h] BYREF
  __int128 v5; // [rsp+58h] [rbp-30h]

  stru_1C00977B8.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsBlackboxRecordWorker;
  stru_1C00977B8.Parameter = 0LL;
  stru_1C00977B8.List.Flink = 0LL;
  FastMutex.Count = 1;
  FastMutex.Owner = 0LL;
  FastMutex.Contention = 0;
  KeInitializeEvent(&FastMutex.Event, SynchronizationEvent, 0);
  word_1C0097822 = 8;
  qword_1C0097810 = 255LL;
  qword_1C0097818 = MEMORY[0xFFFFF78000000014];
  qword_1C0097840 = (__int64)&qword_1C0097838;
  qword_1C0097838 = (__int64)&qword_1C0097838;
  qword_1C0097850 = (__int64)&P;
  P = &P;
  qword_1C0097830 = (__int64)&qword_1C0097828;
  qword_1C0097828 = (__int64)&qword_1C0097828;
  dword_1C009785C = 10;
  word_1C0097820 = 4096;
  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x1000uLL, 0x5846744Eu);
  v1 = ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x5846744Eu);
  v2 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned __int16)word_1C0097820, 0x5846744Eu);
  if ( PoolWithTag )
  {
    if ( v1 )
    {
      memset(PoolWithTag, 0, (unsigned __int16)word_1C0097820);
      *PoolWithTag = 0;
      PoolWithTag[1] = word_1C0097820;
      *((_QWORD *)PoolWithTag + 1) = qword_1C0097818;
      PoolWithTag[8] = word_1C0097822;
      PoolWithTag[9] = 24;
      PoolWithTag[2] = 32 * PoolWithTag[8] + 24;
      *(_OWORD *)v1 = 0LL;
      v1[2] = 0LL;
      *((_WORD *)v1 + 8) = PoolWithTag[2];
      *((_WORD *)v1 + 9) = word_1C0097820 - PoolWithTag[2];
      v5 = 0LL;
      DWORD2(v5) = 16;
      InputBuffer[0] = PoolWithTag;
      InputBuffer[1] = (unsigned __int16)word_1C0097820;
      if ( ZwPowerInformation(UpdateBlackBoxRecorder, InputBuffer, 0x20u, 0LL, 0) >= 0 )
      {
        v3 = (_QWORD *)qword_1C0097830;
        if ( *(__int64 **)qword_1C0097830 != &qword_1C0097828 )
          __fastfail(3u);
        *v1 = &qword_1C0097828;
        v1[1] = v3;
        *v3 = v1;
        qword_1C0097830 = (__int64)v1;
        v1 = 0LL;
        if ( v2 )
        {
          memmove(v2, PoolWithTag, (unsigned __int16)word_1C0097820);
          qword_1C0097868 = (__int64)v2;
          v2 = 0LL;
        }
        byte_1C00977B0 = 1;
      }
    }
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
}
