/*
 * XREFs of ?GetClassID@CLayoutFolder@@UAGJPAU_GUID@@@Z @ 0x69B13B10
 * Callers:
 *     ?GetClassID@CLayoutFolder@@W7AGJPAU_GUID@@@Z @ 0x699ACF00 (-GetClassID@CLayoutFolder@@W7AGJPAU_GUID@@@Z.c)
 *     ?GetDetailsEx@CLayoutFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B13B90 (-GetDetailsEx@CLayoutFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?_EnsureOwnProperties@CLayoutFolder@@AAEJXZ @ 0x69B158B1 (-_EnsureOwnProperties@CLayoutFolder@@AAEJXZ.c)
 */

int __stdcall CLayoutFolder::GetClassID(CLayoutFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = CLayoutFolder::_EnsureOwnProperties((CLayoutFolder *)((char *)this - 16));
  if ( result >= 0 )
    *a2 = *(struct _GUID *)((char *)this + 584);
  return result;
}
