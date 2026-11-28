/*
 * XREFs of ?GetDisplayNameOf@CHomeGroupUserFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69C623F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69C63899 (-_IsValid@-$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?s_GetAbsoluteFriendlyName@CHomeGroupUserFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z @ 0x69C63B10 (-s_GetAbsoluteFriendlyName@CHomeGroupUserFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z.c)
 *     ?s_GetAbsoluteParsingName@CHomeGroupUserFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z @ 0x69C63B30 (-s_GetAbsoluteParsingName@CHomeGroupUserFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z.c)
 *     ?s_GetDisplayName@CHomeGroupUserFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z @ 0x69C63B50 (-s_GetDisplayName@CHomeGroupUserFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z.c)
 *     ?s_GetParsingName@CHomeGroupUserFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z @ 0x69C63B70 (-s_GetParsingName@CHomeGroupUserFolder@@CGJPAV1@PBU_ITEMID_CHILD@@PAPAG@Z.c)
 */

int __stdcall CHomeGroupUserFolder::GetDisplayNameOf(
        CHomeGroupUserFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int16 a3,
        struct _STRRET *a4)
{
  int IsValid; // eax
  int result; // eax
  int v6; // eax

  IsValid = CItemIDFactory<ITEM_ID,428278548>::_IsValid(a2);
  if ( (IsValid != 0 ? IsValid + 14 : 0) == 0 )
    return -2147024809;
  v6 = a3 & 1;
  if ( a3 < 0 )
    v6 |= 4u;
  if ( (a3 & 0x4000) != 0 )
    v6 |= 2u;
  if ( (a3 & 0x1000) != 0 )
    v6 |= 8u;
  result = funcs_69C62461[(unsigned __int8)byte_698890E0[v6]](
             (CHomeGroupUserFolder *)((char *)this - 12),
             a2,
             &a4->pOleStr);
  if ( result >= 0 )
    a4->uType = 0;
  return result;
}
