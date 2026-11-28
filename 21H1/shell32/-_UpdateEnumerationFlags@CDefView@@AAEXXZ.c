/*
 * XREFs of ?_UpdateEnumerationFlags@CDefView@@AAEXXZ @ 0x69986726
 * Callers:
 *     ?_BuildConditionForCollection@CDefView@@AAEJPAUIItemFilter@@PAPAUICondition@@PAU_tagpropertykey@@@Z @ 0x699269AA (-_BuildConditionForCollection@CDefView@@AAEJPAUIItemFilter@@PAPAUICondition@@PAU_tagpropertykey@.c)
 *     ?_CreateCollectionFactory@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PAPAUIItemCollectionFactory@@@Z @ 0x69948980 (-_CreateCollectionFactory@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PAPAUIItemCol.c)
 * Callees:
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDefView::_UpdateEnumerationFlags(CDefView *this)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v2; // [esp+4h] [ebp-24h] BYREF

  SHGetSetSettings(&v2, 1u, 0);
  *((_DWORD *)this + 113) ^= (*((_DWORD *)this + 113) ^ (16 * *(_DWORD *)&v2)) & 0x10;
}
