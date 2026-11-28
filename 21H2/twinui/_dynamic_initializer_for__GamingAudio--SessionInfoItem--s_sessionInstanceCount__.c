/*
 * XREFs of _dynamic_initializer_for__GamingAudio::SessionInfoItem::s_sessionInstanceCount__ @ 0x180004D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__GamingAudio::SessionInfoItem::s_sessionInstanceCount__()
{
  return (unsigned int)_InterlockedExchange(&GamingAudio::SessionInfoItem::s_sessionInstanceCount, 0);
}
