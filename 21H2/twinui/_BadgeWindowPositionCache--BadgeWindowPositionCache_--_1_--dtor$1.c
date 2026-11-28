/*
 * XREFs of _BadgeWindowPositionCache::BadgeWindowPositionCache_::_1_::dtor$1 @ 0x18020159D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall BadgeWindowPositionCache::BadgeWindowPositionCache_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::unordered_map<std::wstring,BadgeWindowPositionCache::PersistedBadgePosition>::~unordered_map<std::wstring,BadgeWindowPositionCache::PersistedBadgePosition>(*(_QWORD *)(a2 + 64) + 16LL);
}
