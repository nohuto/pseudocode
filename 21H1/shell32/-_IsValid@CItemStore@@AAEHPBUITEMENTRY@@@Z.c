/*
 * XREFs of ?_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z @ 0x69B97DFF
 * Callers:
 *     ?ContainsItem@CItemStore@@UAGJPBUtagITEMKEY@@@Z @ 0x69B959F0 (-ContainsItem@CItemStore@@UAGJPBUtagITEMKEY@@@Z.c)
 *     ?DeleteItem@CItemStore@@UAGJPBUtagITEMKEY@@@Z @ 0x69B95AD0 (-DeleteItem@CItemStore@@UAGJPBUtagITEMKEY@@@Z.c)
 *     ?DumpContents@CItemStore@@UAGJHPAUIDebugOutput@@PA_K@Z @ 0x69B95C40 (-DumpContents@CItemStore@@UAGJHPAUIDebugOutput@@PA_K@Z.c)
 *     ?FindItemKey@CItemStore@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAUtagITEMKEY@@@Z @ 0x69B95F70 (-FindItemKey@CItemStore@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAUtagITEMKEY@@@Z.c)
 *     ?GetData@CItemStore@@UAGJPBUtagITEMKEY@@ABU_GUID@@PAPAX@Z @ 0x69B96040 (-GetData@CItemStore@@UAGJPBUtagITEMKEY@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetItem@CItemStore@@UAGJPBUtagITEMKEY@@PAUIShellFolder@@PAUIViewStateInfo@@ABU_GUID@@PAPAX@Z @ 0x69B96120 (-GetItem@CItemStore@@UAGJPBUtagITEMKEY@@PAUIShellFolder@@PAUIViewStateInfo@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetItemCookie@CItemStore@@UAGKPBUtagITEMKEY@@H@Z @ 0x69B96450 (-GetItemCookie@CItemStore@@UAGKPBUtagITEMKEY@@H@Z.c)
 *     ?GetItemCount@CItemStore@@UAGJW4ITEM_FLAGS@@0PAH@Z @ 0x69B964C0 (-GetItemCount@CItemStore@@UAGJW4ITEM_FLAGS@@0PAH@Z.c)
 *     ?GetItemFlags@CItemStore@@UAGJPBUtagITEMKEY@@PAW4ITEM_FLAGS@@@Z @ 0x69B96540 (-GetItemFlags@CItemStore@@UAGJPBUtagITEMKEY@@PAW4ITEM_FLAGS@@@Z.c)
 *     ?GetItemGroups@CItemStore@@UAGJPBUtagITEMKEY@@KPAPBUtagITEMGROUP@@PAH@Z @ 0x69B965C0 (-GetItemGroups@CItemStore@@UAGJPBUtagITEMKEY@@KPAPBUtagITEMGROUP@@PAH@Z.c)
 *     ?GetItemIDList@CItemStore@@UAGJPBUtagITEMKEY@@PAPAUIChildId@@@Z @ 0x69B96650 (-GetItemIDList@CItemStore@@UAGJPBUtagITEMKEY@@PAPAUIChildId@@@Z.c)
 *     ?GetItemPropertyStore@CItemStore@@UAGJW4GET_PROPERTY_STORE_TYPE@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@HABU_GUID@@PAPAX@Z @ 0x69B966E0 (-GetItemPropertyStore@CItemStore@@UAGJW4GET_PROPERTY_STORE_TYPE@@PBUtagITEMKEY@@PAUIShellFolder2.c)
 *     ?GetUnrealizedItem@CItemStore@@UAGJPBUtagITEMKEY@@ABU_GUID@@PAPAX@Z @ 0x69B967B0 (-GetUnrealizedItem@CItemStore@@UAGJPBUtagITEMKEY@@ABU_GUID@@PAPAX@Z.c)
 *     ?SetData@CItemStore@@UAGJPBUtagITEMKEY@@PAUIUnknown@@@Z @ 0x69B97770 (-SetData@CItemStore@@UAGJPBUtagITEMKEY@@PAUIUnknown@@@Z.c)
 *     ?SetItemCookie@CItemStore@@UAGXPBUtagITEMKEY@@HK@Z @ 0x69B97890 (-SetItemCookie@CItemStore@@UAGXPBUtagITEMKEY@@HK@Z.c)
 *     ?SetItemGroups@CItemStore@@UAGJPBUtagITEMKEY@@KPBUtagITEMGROUP@@H@Z @ 0x69B97900 (-SetItemGroups@CItemStore@@UAGJPBUtagITEMKEY@@KPBUtagITEMGROUP@@H@Z.c)
 *     ?SetItemIDListAndFlags@CItemStore@@UAGJPBUtagITEMKEY@@PAUIChildId@@W4ITEM_FLAGS@@2@Z @ 0x69B979D0 (-SetItemIDListAndFlags@CItemStore@@UAGJPBUtagITEMKEY@@PAUIChildId@@W4ITEM_FLAGS@@2@Z.c)
 *     ?SetItemPropertyStore@CItemStore@@UAGJW4SET_PROPERTY_STORE_TYPE@@PBUtagITEMKEY@@PAUIPropertyStore@@@Z @ 0x69B97AA0 (-SetItemPropertyStore@CItemStore@@UAGJW4SET_PROPERTY_STORE_TYPE@@PBUtagITEMKEY@@PAUIPropertyStor.c)
 *     ?_CreateItemKeyArray@CItemStore@@AAEJW4ITEM_FLAGS@@0PAPAUIItemKeyArray@@@Z @ 0x69B97B29 (-_CreateItemKeyArray@CItemStore@@AAEJW4ITEM_FLAGS@@0PAPAUIItemKeyArray@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CItemStore::_IsValid(CItemStore *this, const struct ITEMENTRY *a2)
{
  return a2 && (*((_BYTE *)a2 + 8) & 1) != 0;
}
