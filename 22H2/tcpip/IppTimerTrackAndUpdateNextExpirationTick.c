/*
 * XREFs of IppTimerTrackAndUpdateNextExpirationTick @ 0x1C0034490
 * Callers:
 *     Ipv6pInterfaceSetGetNextExpirationTick @ 0x1C0033D10 (Ipv6pInterfaceSetGetNextExpirationTick.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C00344E8 (RtlUpdateNextExpirationTick.c)
 */

__int64 __fastcall IppTimerTrackAndUpdateNextExpirationTick(__int64 a1, char a2, _DWORD *a3, unsigned int a4)
{
  __int64 result; // rax
  __int64 v7; // r10
  int v8; // r11d

  result = RtlUpdateNextExpirationTick(a3, a4);
  if ( (_BYTE)result )
    *(_DWORD *)(v7 + 23040) = 0;
  if ( *a3 == v8 )
  {
    result = (unsigned int)(1 << a2);
    *(_DWORD *)(v7 + 23040) |= result;
  }
  return result;
}
