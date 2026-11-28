/*
 * XREFs of IppCleanupSessionManager @ 0x1C015EF00
 * Callers:
 *     <none>
 * Callees:
 *     IppUninitializeSessionState @ 0x1C015FA20 (IppUninitializeSessionState.c)
 */

__int64 IppCleanupSessionManager()
{
  IppUninitializeSessionState(&IppSendDirectSessionState);
  IppUninitializeSessionState(IcmpEchoRequestSessionState);
  IppUninitializeSessionState(&Ipv6pNdSessionState);
  FsbDestroyPool(SessionStatePool);
  return FsbDestroyPool(MulticastSessionStatePool);
}
