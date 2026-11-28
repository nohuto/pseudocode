/*
 * XREFs of NtfsCancelOverflowRequest @ 0x1C0060240
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     Feature_2393537851__private_IsEnabledDeviceUsage @ 0x1C0035E44 (Feature_2393537851__private_IsEnabledDeviceUsage.c)
 */

void __fastcall NtfsCancelOverflowRequest(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r14
  bool v5; // r12
  __int64 v6; // rsi
  KIRQL v7; // r8
  _OWORD *v8; // rbx
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r9

  v4 = *(_QWORD *)(a2 + 56);
  v5 = ((*(_BYTE *)(v4 + 28) - 2) & 0xEF) != 0;
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  v6 = (*(_BYTE *)(v4 + 4) & 1) != 0 ? 5656LL : 5608LL;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 5704));
  v8 = (_OWORD *)(v4 + 144);
  v9 = *(_QWORD *)(v4 + 144);
  v10 = *(_QWORD **)(v4 + 152);
  if ( *(_QWORD *)(v9 + 8) != v4 + 144 || (_OWORD *)*v10 != v8 )
    goto LABEL_16;
  *v10 = v9;
  *(_QWORD *)(v9 + 8) = v10;
  if ( !v5 )
  {
    *v8 = 0LL;
    *(_OWORD *)(v4 + 160) = 0LL;
    v11 = (_QWORD *)(a1 + 5640);
    v12 = *(_QWORD *)(a1 + 5640);
    if ( *(_QWORD *)(v12 + 8) == a1 + 5640 )
    {
      *(_QWORD *)v8 = v12;
      *(_QWORD *)(v4 + 152) = v11;
      *(_QWORD *)(v12 + 8) = v8;
      *v11 = v8;
      *(_BYTE *)(a2 + 68) = 0;
      goto LABEL_7;
    }
LABEL_16:
    __fastfail(3u);
  }
  --*(_DWORD *)(a1 + v6);
LABEL_7:
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 5704), v7);
  if ( v5 )
  {
    *(_QWORD *)(v4 + 168) = v4 + 160;
    *(_QWORD *)(v4 + 160) = v4 + 160;
    *(_QWORD *)(v4 + 152) = v4 + 144;
    *(_QWORD *)v8 = v8;
    if ( *(_DWORD *)(a1 + v6) < (unsigned int)dword_1C0097750 )
      KeSetEvent((PRKEVENT)(v6 + a1 + 8), 0, 0);
    if ( (unsigned int)Feature_2393537851__private_IsEnabledDeviceUsage() )
      *(_QWORD *)(a2 + 56) = 0LL;
    KeEnterCriticalRegion();
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v4, 3221225760LL, 2425585LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal(v4, a2, -1073741536, v13, 0);
    KeLeaveCriticalRegion();
  }
}
