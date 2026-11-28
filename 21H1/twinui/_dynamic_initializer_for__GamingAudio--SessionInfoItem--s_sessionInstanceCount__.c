/*
 * XREFs of _dynamic_initializer_for__GamingAudio::SessionInfoItem::s_sessionInstanceCount__ @ 0x1009B900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int32 dynamic_initializer_for__GamingAudio::SessionInfoItem::s_sessionInstanceCount__()
{
  return _InterlockedExchange(&GamingAudio::SessionInfoItem::s_sessionInstanceCount, 0);
}
