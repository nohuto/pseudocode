/*
 * XREFs of ?_IncludeCategory@CCategoryEnum@@AAEHH@Z @ 0x69AC4386
 * Callers:
 *     ?Next@CCategoryEnum@@UAGJKPAPAU_ITEMIDLIST_ABSOLUTE@@PAK@Z @ 0x69AC3610 (-Next@CCategoryEnum@@UAGJKPAPAU_ITEMIDLIST_ABSOLUTE@@PAK@Z.c)
 *     ?Next@CCategoryEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69AC37B0 (-Next@CCategoryEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

BOOL __thiscall CCategoryEnum::_IncludeCategory(HDPA *this, int i)
{
  int *v2; // ecx
  int v3; // ecx
  INT_PTR _FFFFFFFC; // [esp-4h] [ebp-4h]

  LODWORD(_FFFFFFFC) = i;
  v2 = (int *)*((_DWORD *)g_pfn_DPA_GetPtr(this[28], _FFFFFFFC) + 2);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  return v3 > 0;
}
