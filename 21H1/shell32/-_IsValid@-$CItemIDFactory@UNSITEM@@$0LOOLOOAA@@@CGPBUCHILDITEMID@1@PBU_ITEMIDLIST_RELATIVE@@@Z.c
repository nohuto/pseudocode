/*
 * XREFs of ?_IsValid@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B1641A
 * Callers:
 *     ?GetPropertyStorage@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69B14236 (-GetPropertyStorage@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_IT.c)
 *     ?_CreateFolder@CLayoutFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B15448 (-_CreateFolder@CLayoutFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__thiscall CItemIDFactory<NSITEM,3203132928>::_IsValid(unsigned __int16 *this)
{
  unsigned int v1; // eax

  if ( this
    && (v1 = *this, (unsigned __int16)v1 >= 0x12u)
    && *(_DWORD *)(this + 3) == -1091834368
    && v1 >= (unsigned int)this[5] + 18 )
  {
    return this;
  }
  else
  {
    return 0;
  }
}
