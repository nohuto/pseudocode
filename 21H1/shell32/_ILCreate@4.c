/*
 * XREFs of _ILCreate@4 @ 0x6995F71C
 * Callers:
 *     ?_IDControlCreateA@@YGJPBDH00PAPAU_ITEMID_CHILD@@@Z @ 0x698D6CF9 (-_IDControlCreateA@@YGJPBDH00PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?CreateIDList@CControlPanelCategoryFolder@@SGJKPAPAU_ITEMID_CHILD@@@Z @ 0x6995F6D1 (-CreateIDList@CControlPanelCategoryFolder@@SGJKPAPAU_ITEMID_CHILD@@@Z.c)
 *     _SHILCombineParentAndFirst@16 @ 0x69978441 (_SHILCombineParentAndFirst@16.c)
 *     _ILAppendID@12 @ 0x69AAB3E0 (_ILAppendID@12.c)
 *     _ILLoadFromStreamEx@8 @ 0x69AAB7F0 (_ILLoadFromStreamEx@8.c)
 *     _ILResize@12 @ 0x69AAB8A0 (_ILResize@12.c)
 *     ?_CreateWrap@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z @ 0x69B66484 (-_CreateWrap@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z.c)
 *     ?_IDControlCreateW@@YGJPBGH00_NPAPAU_ITEMID_CHILD@@@Z @ 0x69BAA658 (-_IDControlCreateW@@YGJPBGH00_NPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?OrderItem_LoadFromStream@@YGJPAU_DPASTREAMINFO@@PAUIStream@@PAX@Z @ 0x69CCEBE0 (-OrderItem_LoadFromStream@@YGJPAU_DPASTREAMINFO@@PAUIStream@@PAX@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void *__thiscall ILCreate(void *this)
{
  void *v2; // eax
  void *v3; // esi
  SIZE_T v5; // [esp-4h] [ebp-Ch]
  size_t v6; // [esp-4h] [ebp-Ch]

  LODWORD(v5) = this;
  v2 = CoTaskMemAlloc(v5);
  v3 = v2;
  if ( v2 )
  {
    LODWORD(v6) = this;
    memset(v2, 0, v6);
  }
  return v3;
}
