/*
 * XREFs of IPSecSignalPacketCompleteOutbound @ 0x1C0239934
 * Callers:
 *     IPSecSignalTransformCompleteOutbound @ 0x1C0239B60 (IPSecSignalTransformCompleteOutbound.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C0006940 (WfpGetTickCount.c)
 */

__int64 __fastcall IPSecSignalPacketCompleteOutbound(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  unsigned __int64 TickCount; // rax
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // r8
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a2 + 88);
  _InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 416), *(unsigned int *)(a2 + 384));
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 424));
  TickCount = WfpGetTickCount();
  _InterlockedExchange64((volatile __int64 *)(v6 + 408), TickCount);
  v7 = *(unsigned int *)(v4 + 380);
  if ( (*(_DWORD *)(*(_QWORD *)(v4 + 88) + 504LL) & 0x100) != 0 )
  {
    _InterlockedExchangeAdd64(&qword_1C0202BA0, v7);
    *(_DWORD *)(v5 + 136) |= 0x8000000u;
  }
  else
  {
    _InterlockedExchangeAdd64(&qword_1C0202B98, v7);
  }
  if ( (*(_DWORD *)v4 & 0x200) != 0 )
  {
    _InterlockedExchangeAdd64(&qword_1C0202BA8, *(unsigned int *)(v4 + 380));
    v8 = *(unsigned int *)(v4 + 380);
    if ( *(_DWORD *)(*(_QWORD *)(v4 + 88) + 120LL) == 4 )
      _InterlockedExchangeAdd64(&qword_1C0202BE8, v8);
    else
      _InterlockedExchangeAdd64(qword_1C0202BF0, v8);
  }
  result = *(_DWORD *)v4 & 0xC;
  if ( (*(_BYTE *)v4 & 0xC) != 0xC )
    _InterlockedIncrement64(&qword_1C0202BB0);
  *(_DWORD *)(v4 + 372) = 0;
  return result;
}
