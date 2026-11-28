/*
 * XREFs of ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QAEXXZ @ 0x1023FFD6
 * Callers:
 *     ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QAE@XZ @ 0x1023F82E (--1-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VPersistedBa.c)
 *     ??1?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QAE@XZ @ 0x1023F843 (--1-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VPersistedBadge.c)
 *     ??_GBadgeWindowPositionCache@@UAEPAXI@Z @ 0x1023F8D0 (--_GBadgeWindowPositionCache@@UAEPAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 */

void __thiscall std::list<std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>>::clear(
        void ***this)
{
  void **v2; // ebx
  void **v3; // esi

  v2 = (void **)**this;
  **this = *this;
  (*this)[1] = *this;
  this[1] = 0;
  if ( v2 != *this )
  {
    do
    {
      v3 = (void **)*v2;
      std::wstring::_Tidy(v2 + 2, (int)v2, 1, 0);
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 != *this );
  }
}
