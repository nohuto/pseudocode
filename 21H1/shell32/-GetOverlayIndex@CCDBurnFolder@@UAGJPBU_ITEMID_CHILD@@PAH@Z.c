/*
 * XREFs of ?GetOverlayIndex@CCDBurnFolder@@UAGJPBU_ITEMID_CHILD@@PAH@Z @ 0x69B5E5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetOverlayInfo@CCDBurnFolder@@IAEJPBU_ITEMID_CHILD@@PAHK@Z @ 0x69B5EF88 (-_GetOverlayInfo@CCDBurnFolder@@IAEJPBU_ITEMID_CHILD@@PAHK@Z.c)
 */

int __stdcall CCDBurnFolder::GetOverlayIndex(CCDBurnFolder *this, const struct _ITEMID_CHILD *a2, int *a3)
{
  if ( *a3 == -4370 )
    return -2147483638;
  else
    return CCDBurnFolder::_GetOverlayInfo((CCDBurnFolder *)((char *)this - 104), a2, a3, 1u);
}
