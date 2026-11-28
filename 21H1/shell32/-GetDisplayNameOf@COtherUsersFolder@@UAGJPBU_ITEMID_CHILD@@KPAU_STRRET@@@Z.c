/*
 * XREFs of ?GetDisplayNameOf@COtherUsersFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69B68E10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B6AA9F (-_IsValid@-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?s_GetAbsoluteFriendlyName@COtherUsersFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z @ 0x69B6AD60 (-s_GetAbsoluteFriendlyName@COtherUsersFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z.c)
 *     ?s_GetAbsoluteParsingName@COtherUsersFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z @ 0x69B6AD80 (-s_GetAbsoluteParsingName@COtherUsersFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z.c)
 *     ?s_GetDisplayName@COtherUsersFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z @ 0x69B6ADA0 (-s_GetDisplayName@COtherUsersFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z.c)
 *     ?s_GetParsingName@COtherUsersFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z @ 0x69B6ADC0 (-s_GetParsingName@COtherUsersFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z.c)
 */

int __stdcall COtherUsersFolder::GetDisplayNameOf(
        COtherUsersFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int16 a3,
        struct _STRRET *a4)
{
  int IsValid; // eax
  int result; // eax
  int v6; // eax

  IsValid = CItemIDFactory<ITEM_ID,427229478>::_IsValid(a2);
  if ( (IsValid != 0 ? IsValid + 14 : 0) == 0 )
    return -2147024809;
  v6 = a3 & 1;
  if ( a3 < 0 )
    v6 |= 4u;
  if ( (a3 & 0x4000) != 0 )
    v6 |= 2u;
  if ( (a3 & 0x1000) != 0 )
    v6 |= 8u;
  result = funcs_69B68E81[(unsigned __int8)byte_698890E0[v6]](
             (COtherUsersFolder *)((char *)this - 12),
             a2,
             &a4->pOleStr);
  if ( result >= 0 )
    a4->uType = 0;
  return result;
}
