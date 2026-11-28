/*
 * XREFs of ?GetOverlayIconIndex@CCDBurnFolder@@UAGJPBU_ITEMID_CHILD@@PAH@Z @ 0x69B5E5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetOverlayInfo@CCDBurnFolder@@IAEJPBU_ITEMID_CHILD@@PAHK@Z @ 0x69B5EF88 (-_GetOverlayInfo@CCDBurnFolder@@IAEJPBU_ITEMID_CHILD@@PAHK@Z.c)
 */

int __stdcall CCDBurnFolder::GetOverlayIconIndex(CCDBurnFolder *this, const struct _ITEMID_CHILD *a2, int *a3)
{
  return CCDBurnFolder::_GetOverlayInfo((CCDBurnFolder *)((char *)this - 104), a2, a3, 2u);
}
