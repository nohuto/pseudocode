/*
 * XREFs of ?_IsValid@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B6AA9F
 * Callers:
 *     ?GetDisplayNameOf@COtherUsersFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69B68E10 (-GetDisplayNameOf@COtherUsersFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69B69230 (-GetPropertyStorage@-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_I.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__thiscall CItemIDFactory<ITEM_ID,427229478>::_IsValid(unsigned __int16 *this)
{
  unsigned int v1; // eax

  if ( this
    && (v1 = *this, (unsigned __int16)v1 >= 0x12u)
    && *(_DWORD *)(this + 3) == 427229478
    && v1 >= (unsigned int)this[5] + 18 )
  {
    return this;
  }
  else
  {
    return 0;
  }
}
