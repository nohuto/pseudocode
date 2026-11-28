/*
 * XREFs of IPSecHandlePossibleUdpIdle @ 0x1C0238760
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C0238190 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpGetTickCount @ 0x1C00453C0 (WfpGetTickCount.c)
 *     WfpAcquireFastWriteLock @ 0x1C0046790 (WfpAcquireFastWriteLock.c)
 *     WPP_SF_ @ 0x1C00EE94C (WPP_SF_.c)
 *     IPSecSetSaAcquireNLBOnConnectionFailure @ 0x1C0180610 (IPSecSetSaAcquireNLBOnConnectionFailure.c)
 *     IPSecRekeySa @ 0x1C024B6A4 (IPSecRekeySa.c)
 */

char __fastcall IPSecHandlePossibleUdpIdle(__int64 a1, __int64 a2, __int64 a3)
{
  char result; // al
  unsigned __int64 v4; // rsi
  bool v5; // zf
  __int64 v9; // rdi
  unsigned __int64 TickCount; // r9
  __int64 v11; // r8
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // r9
  __int64 v14; // rcx
  struct _LOCK_STATE_EX v15; // [rsp+50h] [rbp+18h] BYREF

  result = 0;
  v4 = 0LL;
  v5 = *(_BYTE *)(a3 + 64) == 17;
  *(_WORD *)&v15.OldIrql = 0;
  v15.Flags = 0;
  if ( v5 && (!*(_QWORD *)(a1 + 360) || !*(_DWORD *)(a1 + 352)) )
  {
    WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v15);
    v9 = a1;
    if ( (*(_DWORD *)(a1 + 504) & 2) == 0 )
      v9 = *(_QWORD *)(a1 + 8);
    if ( v9 )
      v4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 408), 0LL);
    WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v15);
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 432), 0LL);
    TickCount = WfpGetTickCount();
    result = 119 * (TickCount - v11);
    if ( (unsigned int)((TickCount - v11) / 0x3E8) <= 0x3C && v9 && TickCount > v4 )
    {
      v12 = TickCount - v4;
      result = 119 * v12;
      v13 = v12 / 0x3E8;
      if ( (*(_DWORD *)(a1 + 504) & 0x10000) != 0 )
      {
        result = (unsigned int)v13 > 0x14;
      }
      else
      {
        if ( (unsigned int)v13 <= 0x1E )
          goto LABEL_21;
        result = 1;
      }
      if ( result )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, (__int64)&WPP_a4fa6dbbb0ca39e93831b80d8a61897e_Traceguids);
        }
        IPSecSetSaAcquireNLBOnConnectionFailure(a1);
        result = IPSecRekeySa(v14, a2);
      }
    }
  }
LABEL_21:
  if ( *(_BYTE *)(a3 + 64) == 17 )
    return _InterlockedExchange64((volatile __int64 *)(a1 + 432), WfpGetTickCount());
  return result;
}
