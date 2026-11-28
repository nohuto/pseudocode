/*
 * XREFs of HidpFdoUpdateOpenCounts @ 0x1C0012C54
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001BC0 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C0002990 (HidpIrpMajorCreate.c)
 *     HidpRemoveDevice @ 0x1C00395E8 (HidpRemoveDevice.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C00085D0 (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qsL @ 0x1C0008F10 (WPP_RECORDER_SF_qsL.c)
 *     WPP_RECORDER_SF_qdqsLLLL @ 0x1C0012FF8 (WPP_RECORDER_SF_qdqsLLLL.c)
 */

__int64 __fastcall HidpFdoUpdateOpenCounts(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  KSPIN_LOCK *v5; // r15
  char v8; // bp
  KIRQL v11; // al
  int v12; // r8d
  int v13; // r9d
  int v14; // edx
  unsigned int v15; // esi
  KIRQL NewIrql; // [rsp+A0h] [rbp+8h] BYREF

  v5 = (KSPIN_LOCK *)(a1 + 1776);
  v8 = 0;
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1776));
  LOBYTE(v14) = a5;
  NewIrql = v11;
  if ( a5 )
  {
    if ( a2 )
      ++*(_DWORD *)(a2 + 328);
    if ( a3 )
    {
      ++*(_DWORD *)(a3 + 136);
      ++*(_DWORD *)(a3 + 268);
      if ( ++*(_DWORD *)(a1 + 1756) == 1 )
        v8 = 1;
    }
    v15 = *(_DWORD *)(a1 + 248) + 1;
    *(_DWORD *)(a1 + 248) = v15;
    if ( v15 == 2 )
      v8 = 1;
  }
  else
  {
    v12 = -1;
    if ( a2 )
      --*(_DWORD *)(a2 + 328);
    if ( a3 )
    {
      --*(_DWORD *)(a3 + 136);
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a4 + 148), 0, 0) )
      {
        --*(_DWORD *)(a3 + 268);
        if ( (*(_DWORD *)(a1 + 1756))-- == 1 )
          v8 = 1;
      }
    }
    v15 = *(_DWORD *)(a1 + 248) - 1;
    *(_DWORD *)(a1 + 248) = v15;
    if ( v15 == 1 )
      v8 = 1;
  }
  if ( v8 )
  {
    if ( a3 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqsLLLL(*(_QWORD *)(a1 + 672), *(_QWORD *)(*(_QWORD *)(a3 + 64) + 32LL), v12, v13);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qsL(*(_QWORD *)(a1 + 672), v14, v12, v13);
    }
    HidFdoRunTimePolicyEngine(a1, &NewIrql);
  }
  KeReleaseSpinLock(v5, NewIrql);
  return v15;
}
