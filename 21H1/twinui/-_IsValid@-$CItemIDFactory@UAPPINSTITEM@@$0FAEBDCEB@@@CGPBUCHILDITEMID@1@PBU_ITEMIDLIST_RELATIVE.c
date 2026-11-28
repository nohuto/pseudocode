/*
 * XREFs of ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x10305A03
 * Callers:
 *     ?BindToObject@CAppInstanceFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x103030E0 (-BindToObject@CAppInstanceFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?CompareIDs@CAppInstanceFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x103037C0 (-CompareIDs@CAppInstanceFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?GetAttributesOf@CAppInstanceFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x10303E60 (-GetAttributesOf@CAppInstanceFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?GetDetailsEx@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x10304070 (-GetDetailsEx@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?GetDisplayNameOf@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x10304170 (-GetDisplayNameOf@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x103044F3 (-GetPropertyStorage@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SGPBUtagSERIALIZEDPROPSTORAGE@@P.c)
 *     ?GetUIObjectOf@CAppInstanceFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x10304820 (-GetUIObjectOf@CAppInstanceFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__thiscall CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(unsigned __int16 *this)
{
  unsigned int v1; // eax

  if ( this
    && (v1 = *this, (unsigned __int16)v1 >= 0x16u)
    && *(_DWORD *)(this + 3) == 1346449985
    && v1 >= (unsigned int)this[5] + 22 )
  {
    return this;
  }
  else
  {
    return 0;
  }
}
