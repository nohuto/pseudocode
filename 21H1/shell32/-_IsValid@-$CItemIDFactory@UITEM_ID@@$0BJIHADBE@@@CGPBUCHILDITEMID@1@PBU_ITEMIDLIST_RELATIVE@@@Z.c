/*
 * XREFs of ?_IsValid@?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69C63899
 * Callers:
 *     ?GetDisplayNameOf@CHomeGroupUserFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69C623F0 (-GetDisplayNameOf@CHomeGroupUserFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69C6253E (-GetPropertyStorage@-$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_I.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__thiscall CItemIDFactory<ITEM_ID,428278548>::_IsValid(unsigned __int16 *this)
{
  unsigned int v1; // eax

  if ( this
    && (v1 = *this, (unsigned __int16)v1 >= 0x12u)
    && *(_DWORD *)(this + 3) == 428278548
    && v1 >= (unsigned int)this[5] + 18 )
  {
    return this;
  }
  else
  {
    return 0;
  }
}
