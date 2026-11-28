/*
 * XREFs of ??_GBadgeWindowPositionCache@@UAEPAXI@Z @ 0x1023F8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QAEXXZ @ 0x101EE3E6 (-clear@-$list@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QAEXXZ.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QAEXXZ @ 0x1023FFD6 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VPersist.c)
 */

void **__thiscall BadgeWindowPositionCache::`scalar deleting destructor'(void **this, char a2)
{
  if ( this[13] )
  {
    operator delete(this[13]);
    this[13] = 0;
    this[14] = 0;
    this[15] = 0;
  }
  std::list<ViewSizePair>::clear(this + 11);
  operator delete(this[11]);
  if ( this[5] )
  {
    operator delete(this[5]);
    this[5] = 0;
    this[6] = 0;
    this[7] = 0;
  }
  std::list<std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>>::clear(this + 3);
  operator delete(this[3]);
  this[2] = (void *)-1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
