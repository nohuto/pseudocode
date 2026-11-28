/*
 * XREFs of ?AddBand@CMenuSite@@UAGJPAUIUnknown@@@Z @ 0x69CD0BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CacheSubActiveBand@CMenuSite@@IAEXPAUIUnknown@@@Z @ 0x69CD101B (-_CacheSubActiveBand@CMenuSite@@IAEXPAUIUnknown@@@Z.c)
 */

int __stdcall CMenuSite::AddBand(CMenuSite *this, struct IUnknown *a2)
{
  CMenuSite::_CacheSubActiveBand(this, a2);
  return 0;
}
