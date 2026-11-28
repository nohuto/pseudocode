/*
 * XREFs of ?SHAppendFiltersToIDList@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@IPAPAU1@@Z @ 0x69A44431
 * Callers:
 *     ?SHSetFilterToIDList@@YGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAUIFilterCondition@@PAPAU1@@Z @ 0x69A44CB2 (-SHSetFilterToIDList@@YGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAUIFilterCondition@@PAPAU1@@Z.c)
 *     ?_CreateIDList@CCategoryEnum@@AAEJHPAPAU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AC3EE1 (-_CreateIDList@CCategoryEnum@@AAEJHPAPAU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _SHReplaceFilterInIDList@20 @ 0x69AC4506 (_SHReplaceFilterInIDList@20.c)
 * Callees:
 *     ?FreeFilterArray@@YGXPAPAUIFilterCondition@@I@Z @ 0x6992B7EE (-FreeFilterArray@@YGXPAPAUIFilterCondition@@I@Z.c)
 *     ?SHGetFiltersFromIDList@@YGJPBU_ITEMID_CHILD@@PAPAPAUIFilterCondition@@PAI@Z @ 0x6992B857 (-SHGetFiltersFromIDList@@YGJPBU_ITEMID_CHILD@@PAPAPAUIFilterCondition@@PAI@Z.c)
 *     ?SHCreateIDListWithFilters@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@HPAPAU1@@Z @ 0x69A44566 (-SHCreateIDListWithFilters@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@HPAPAU1@@Z.c)
 */

int __userpurge SHAppendFiltersToIDList@<eax>(
        int *a1@<edx>,
        int a2@<ecx>,
        unsigned int a3@<ebx>,
        const struct _ITEMID_CHILD *a4,
        struct IFilterCondition **a5,
        unsigned int a6,
        struct _ITEMID_CHILD **a7)
{
  HRESULT v7; // eax
  int v8; // ebx
  int v9; // edi
  int *v10; // esi
  int *v11; // eax
  SIZE_T v13; // [esp-4h] [ebp-24h]
  struct IFilterCondition ***v14; // [esp+0h] [ebp-20h]
  unsigned int *v15; // [esp+4h] [ebp-1Ch]
  struct _ITEMID_CHILD **v16; // [esp+4h] [ebp-1Ch]
  struct _ITEMID_CHILD *v17; // [esp+10h] [ebp-10h]
  int v18; // [esp+14h] [ebp-Ch] BYREF
  int *v19; // [esp+18h] [ebp-8h]
  LPVOID pv; // [esp+1Ch] [ebp-4h] BYREF

  v19 = a1;
  *a5 = 0;
  v18 = 0;
  pv = 0;
  v17 = (struct _ITEMID_CHILD *)1;
  v7 = SHGetFiltersFromIDList((void ***)&pv, a2, a3, (const struct _ITEMID_CHILD *)&v18, v14, v15);
  v8 = v18;
  v9 = v7;
  v10 = (int *)pv;
  if ( v7 >= 0 )
  {
    if ( v18 )
    {
      v17 = (struct _ITEMID_CHILD *)(v18 + 1);
      LODWORD(v13) = 4 * (v18 + 1);
      v11 = (int *)CoTaskMemRealloc(pv, v13);
      if ( v11 )
      {
        v10 = v11;
        v11[v8] = *v19;
      }
      else
      {
        v9 = -2147024882;
      }
    }
    if ( v9 >= 0 )
      v9 = SHCreateIDListWithFilters(v17, a5, SHIDWORD(v13), v16);
  }
  if ( v10 )
    FreeFilterArray(v10, v8);
  return v9;
}
