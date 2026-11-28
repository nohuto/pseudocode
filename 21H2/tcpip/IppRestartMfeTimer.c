/*
 * XREFs of IppRestartMfeTimer @ 0x1C0176924
 * Callers:
 *     IppForwardMulticastPackets @ 0x1C0175CAC (IppForwardMulticastPackets.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C0042E78 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0087298 (IppTimerUpdateNextExpirationTick.c)
 *     IppMillisecondsToTicks @ 0x1C00883AC (IppMillisecondsToTicks.c)
 *     TtStopTimer @ 0x1C0099448 (TtStopTimer.c)
 */

void __fastcall IppRestartMfeTimer(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  unsigned __int64 v3; // rsi
  int v4; // eax
  unsigned int started; // eax

  if ( !*(_DWORD *)(a1 + 88) )
  {
    v1 = a1 + 64;
    v2 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 712LL);
    TtStopTimer(*(_QWORD *)(v2 + 32), (__int64 *)(a1 + 64));
    v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v4 = IppMillisecondsToTicks(0x2BF20u);
    started = TtStartTimerEx(*(_QWORD *)(v2 + 32), v1, v3, v4);
    if ( started )
      IppTimerUpdateNextExpirationTick(v3, started);
  }
}
