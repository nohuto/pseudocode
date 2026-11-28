/*
 * XREFs of ?_OriginalPath@CBitBucket@@CGJPBU_ITEMID_CHILD@@PAPAG@Z @ 0x69AF58ED
 * Callers:
 *     ?BuildDestSpecs@CBitBucket@@IAEPAXPAU_IDA@@@Z @ 0x69AF22BB (-BuildDestSpecs@CBitBucket@@IAEPAXPAU_IDA@@@Z.c)
 *     ?GetDetailsEx@CBitBucket@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69AF3080 (-GetDetailsEx@CBitBucket@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?GetDisplayNameOf@CBitBucket@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69AF3380 (-GetDisplayNameOf@CBitBucket@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?_FileProperties@CBitBucket@@AAEXPAUIDataObject@@@Z @ 0x69AF4E5C (-_FileProperties@CBitBucket@@AAEXPAUIDataObject@@@Z.c)
 *     ?_OriginalDirectory@CBitBucket@@AAEJPBU_ITEMID_CHILD@@PAPAG@Z @ 0x69AF587C (-_OriginalDirectory@CBitBucket@@AAEJPBU_ITEMID_CHILD@@PAPAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?UnInitDeletedItem@@YGXPAUtagDELETEDITEM@@@Z @ 0x69A608EA (-UnInitDeletedItem@@YGXPAUtagDELETEDITEM@@@Z.c)
 *     ?_ValidateItem@CBitBucket@@CGJPBU_ITEMIDLIST_RELATIVE@@PAPAUtagDELETEDITEM@@@Z @ 0x69AF5C06 (-_ValidateItem@CBitBucket@@CGJPBU_ITEMIDLIST_RELATIVE@@PAPAUtagDELETEDITEM@@@Z.c)
 */

int __fastcall CBitBucket::_OriginalPath(int a1, char **a2)
{
  int v3; // ebx
  unsigned int v4; // kr00_4
  const struct _ITEMIDLIST_RELATIVE *v6; // [esp+0h] [ebp-24h]
  struct tagDELETEDITEM **v7; // [esp+4h] [ebp-20h]

  *a2 = 0;
  v3 = CBitBucket::_ValidateItem(v6, v7);
  if ( v3 >= 0 )
  {
    v4 = wcslen(MEMORY[0x10]);
    v3 = _AllocStringWorker<CTCoAllocPolicy>(MEMORY[0x10], v4, v4, a2);
    if ( v3 >= 0 )
      v3 = *a2 == 0;
    UnInitDeletedItem(0);
  }
  CoTaskMemFree(0);
  return v3;
}
