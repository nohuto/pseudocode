/*
 * XREFs of ?_GetEffectiveUserPresence@CQuietHoursManager@@AAE_NXZ @ 0x100CAEC0
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UAGJIIJ@Z @ 0x100CACB0 (-OnMessage@CQuietHoursManager@@UAGJIIJ@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CQuietHoursManager::_GetEffectiveUserPresence(CQuietHoursManager *this)
{
  return *((_BYTE *)this + 99) || *((_BYTE *)this + 100);
}
