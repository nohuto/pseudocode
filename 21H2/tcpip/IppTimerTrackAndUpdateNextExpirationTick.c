/*
 * XREFs of IppTimerTrackAndUpdateNextExpirationTick @ 0x1C00452A0
 * Callers:
 *     Ipv6pInterfaceSetGetNextExpirationTick @ 0x1C0044B20 (Ipv6pInterfaceSetGetNextExpirationTick.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C00452F8 (RtlUpdateNextExpirationTick.c)
 */

__int64 __fastcall IppTimerTrackAndUpdateNextExpirationTick(__int64 a1, char a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v6; // r10
  int v7; // r11d

  result = RtlUpdateNextExpirationTick(a3);
  if ( (_BYTE)result )
    *(_DWORD *)(v6 + 23040) = 0;
  if ( *a3 == v7 )
  {
    result = (unsigned int)(1 << a2);
    *(_DWORD *)(v6 + 23040) |= result;
  }
  return result;
}
