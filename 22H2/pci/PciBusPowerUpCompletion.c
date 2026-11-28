/*
 * XREFs of PciBusPowerUpCompletion @ 0x1C0018410
 * Callers:
 *     <none>
 * Callees:
 *     ExpressBridgePowerUp @ 0x1C001D33C (ExpressBridgePowerUp.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0021E58 (PciProgramHtMsiMapCapability.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0022E00 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 */

__int64 __fastcall PciBusPowerUpCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // edx
  __int64 i; // rbx
  int v10; // ebx
  __int64 v11; // rax

  *(LARGE_INTEGER *)(a3 + 592) = KeQueryPerformanceCounter(0LL);
  v5 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(v5 + 3) |= 1u;
  v6 = *(_QWORD *)(a3 + 144);
  v7 = *(_DWORD *)(v5 + 24);
  *(_DWORD *)(a3 + 356) = v7;
  if ( !v6 )
  {
    for ( i = *(_QWORD *)(a3 + 152); i; i = *(_QWORD *)(i + 152) )
    {
      if ( *(_DWORD *)(a3 + 356) == 1 && *(_BYTE *)(i + 59) && (*(_QWORD *)(i + 1424) & 0x20000000000LL) != 0 )
        PciProgramHtMsiMapCapability(i);
    }
    return 0LL;
  }
  if ( v7 != 1 )
    return 0LL;
  if ( !*(_QWORD *)(v6 + 928) || (v10 = ExpressBridgePowerUp(), v10 >= 0) )
    v10 = 0;
  v11 = *(_QWORD *)(a3 + 144);
  if ( v11 && *(_BYTE *)(v11 + 12) == 2 )
  {
    if ( *(_QWORD *)(v11 + 928) )
      ExpressDownstreamSwitchPortEnableInterrupts();
    _InterlockedOr64((volatile signed __int64 *)(a3 + 728), 0x100uLL);
    KeSetEvent((PRKEVENT)(a3 + 600), 0, 0);
  }
  return (unsigned int)v10;
}
