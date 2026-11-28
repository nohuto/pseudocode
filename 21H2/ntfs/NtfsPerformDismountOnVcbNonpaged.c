/*
 * XREFs of NtfsPerformDismountOnVcbNonpaged @ 0x1C002BFB8
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C0169FD8 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     memset @ 0x1C0036C80 (memset.c)
 */

void __fastcall NtfsPerformDismountOnVcbNonpaged(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 Irql; // [rsp+30h] [rbp+8h] BYREF

  Irql = a1;
  LOBYTE(Irql) = 0;
  IoAcquireVpbSpinLock((PKIRQL)&Irql);
  if ( (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x800u);
  if ( (*(_DWORD *)(a2 + 260) || *(_DWORD *)(*(_QWORD *)(a2 + 248) + 28LL)) && (v5 = *(_QWORD *)(a2 + 4920)) != 0 )
  {
    *(_QWORD *)(a2 + 4920) = 0LL;
    memset((void *)(v5 + 4), 0, 0x5CuLL);
    *(_DWORD *)v5 = 6291466;
    v6 = *(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL);
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = v6;
    *(_WORD *)(v5 + 4) = *(_WORD *)(*(_QWORD *)(a2 + 248) + 4LL) & 8;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 56LL) = v5;
    if ( (*(_DWORD *)(a2 + 4) & 0x400) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x400u);
    *(_WORD *)(*(_QWORD *)(a2 + 248) + 4LL) |= 4u;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 248) + 8LL) = 0LL;
    *(_WORD *)(*(_QWORD *)(a2 + 248) + 4LL) &= ~1u;
    *(_QWORD *)(a2 + 248) = 0LL;
    if ( (*(_DWORD *)(a2 + 4) & 0x400) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFBFF);
    v5 = 0LL;
  }
  IoReleaseVpbSpinLock(Irql);
  if ( a3 )
    *a3 = v5;
}
