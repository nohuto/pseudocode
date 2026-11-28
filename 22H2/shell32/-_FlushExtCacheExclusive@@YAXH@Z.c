/*
 * XREFs of ?_FlushExtCacheExclusive@@YAXH@Z @ 0x180039E7C
 * Callers:
 *     ?_EnsureExtCache@@YAHXZ @ 0x180039190 (-_EnsureExtCache@@YAHXZ.c)
 * Callees:
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800BDD18 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall _FlushExtCacheExclusive(__int64 a1, int a2)
{
  if ( g_pExtCache )
  {
    CByteHashTable::_RemoveCallback(g_pExtCache, a2, 0LL, 0LL);
    if ( g_pExtCache )
      CZeroInitNew::operator delete(g_pExtCache, (const struct std::nothrow_t *)0x28);
    g_pExtCache = 0LL;
  }
}
