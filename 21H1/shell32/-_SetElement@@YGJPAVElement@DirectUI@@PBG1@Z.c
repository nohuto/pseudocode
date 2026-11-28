/*
 * XREFs of ?_SetElement@@YGJPAVElement@DirectUI@@PBG1@Z @ 0x69BFA01F
 * Callers:
 *     ?AppendTag@CItemTile@@QAEJPBGI@Z @ 0x69BF7F81 (-AppendTag@CItemTile@@QAEJPBGI@Z.c)
 *     ?_InitAlternateName@CItemTile@@AAEJXZ @ 0x69BF9449 (-_InitAlternateName@CItemTile@@AAEJXZ.c)
 *     ?_InitDate@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x69BF955D (-_InitDate@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitKeepAll@CItemTile@@AAEJXZ @ 0x69BF9916 (-_InitKeepAll@CItemTile@@AAEJXZ.c)
 *     ?_InitName@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x69BF9B76 (-_InitName@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     ?_InitPath@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x69BF9C18 (-_InitPath@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitSize@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x69BF9E13 (-_InitSize@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     ?_SetElement@@YGJPAVElement@DirectUI@@PBGI@Z @ 0x69BFA07E (-_SetElement@@YGJPAVElement@DirectUI@@PBGI@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge _SetElement@<eax>(
        int a1@<edx>,
        DirectUI::Element *Descendent@<ecx>,
        struct DirectUI::Element *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  int v6; // edi
  unsigned __int16 v7; // ax

  v6 = -2147023728;
  if ( a1 )
  {
    v7 = StrToID(a1);
    Descendent = DirectUI::Element::FindDescendent(Descendent, v7);
  }
  if ( Descendent )
  {
    DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)a3);
    DirectUI::Element::SetAccName(Descendent, (const unsigned __int16 *)a3);
    DirectUI::Element::SetAccRole(Descendent, 41);
    DirectUI::Element::SetAccessible(Descendent, 1);
    return 0;
  }
  return v6;
}
