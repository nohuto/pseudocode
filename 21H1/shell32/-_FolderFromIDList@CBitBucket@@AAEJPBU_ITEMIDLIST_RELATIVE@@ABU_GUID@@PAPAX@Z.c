/*
 * XREFs of ?_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69AF501F
 * Callers:
 *     ?BindToObject@CBitBucket@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69AF2140 (-BindToObject@CBitBucket@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetDefaultColumnState@CBitBucket@@UAGJIPAK@Z @ 0x69AF2FE0 (-GetDefaultColumnState@CBitBucket@@UAGJIPAK@Z.c)
 *     ?GetDetailsEx@CBitBucket@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69AF3080 (-GetDetailsEx@CBitBucket@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?GetDetailsOf@CBitBucket@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69AF32C0 (-GetDetailsOf@CBitBucket@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?GetDisplayNameOf@CBitBucket@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69AF3380 (-GetDisplayNameOf@CBitBucket@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetOverlayIconIndex@CBitBucket@@UAGJPBU_ITEMID_CHILD@@PAH@Z @ 0x69AF34A0 (-GetOverlayIconIndex@CBitBucket@@UAGJPBU_ITEMID_CHILD@@PAH@Z.c)
 *     ?GetOverlayIndex@CBitBucket@@UAGJPBU_ITEMID_CHILD@@PAH@Z @ 0x69AF3550 (-GetOverlayIndex@CBitBucket@@UAGJPBU_ITEMID_CHILD@@PAH@Z.c)
 *     ?GetUIObjectOf@CBitBucket@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69AF36B0 (-GetUIObjectOf@CBitBucket@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?MapColumnToSCID@CBitBucket@@UAGJIPAU_tagpropertykey@@@Z @ 0x69AF3AF0 (-MapColumnToSCID@CBitBucket@@UAGJIPAU_tagpropertykey@@@Z.c)
 *     ?_AttributesFromIDList@CBitBucket@@AAEJPBU_ITEMID_CHILD@@PAK@Z @ 0x69AF424B (-_AttributesFromIDList@CBitBucket@@AAEJPBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?_Compare@CBitBucket@@AAEJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69AF45F6 (-_Compare@CBitBucket@@AAEJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?UnInitDeletedItem@@YGXPAUtagDELETEDITEM@@@Z @ 0x69A608EA (-UnInitDeletedItem@@YGXPAUtagDELETEDITEM@@@Z.c)
 *     ?_FolderFromPath@CBitBucket@@AAEJPBGABU_GUID@@PAPAX@Z @ 0x69AF5127 (-_FolderFromPath@CBitBucket@@AAEJPBGABU_GUID@@PAPAX@Z.c)
 *     ?_ValidateItem@CBitBucket@@CGJPBU_ITEMIDLIST_RELATIVE@@PAPAUtagDELETEDITEM@@@Z @ 0x69AF5C06 (-_ValidateItem@CBitBucket@@CGJPBU_ITEMIDLIST_RELATIVE@@PAPAUtagDELETEDITEM@@@Z.c)
 */

int __thiscall CBitBucket::_FolderFromIDList(
        CBitBucket *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v5; // ebx
  int (__thiscall *v6)(_DWORD, _DWORD, _DWORD, GUID *, void **); // ecx
  const struct _ITEMIDLIST_RELATIVE *v8; // [esp+0h] [ebp-23Ch]
  struct tagDELETEDITEM **v9; // [esp+4h] [ebp-238h]
  void *v11; // [esp+1Ch] [ebp-220h] BYREF
  LPVOID pv; // [esp+20h] [ebp-21Ch]
  unsigned __int16 v13[266]; // [esp+24h] [ebp-218h] BYREF
  int v14; // [esp+238h] [ebp-4h]

  pv = 0;
  v14 = 0;
  if ( CBitBucket::_ValidateItem(v8, v9) < 0 )
  {
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, GUID *, void **))(**((_DWORD **)this + 21) + 76);
    v5 = v6(v6, *((_DWORD *)this + 21), 0, &_GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3, &v11);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *, int))(*(_DWORD *)v11 + 80))(
             *(_DWORD *)(*(_DWORD *)v11 + 80),
             v11,
             v13,
             260);
      if ( v5 >= 0 )
        v5 = CBitBucket::_FolderFromPath(this, v13, a3, a4);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    }
  }
  else
  {
    v5 = CBitBucket::_FolderFromPath(this, *((const unsigned __int16 **)pv + 5), a3, a4);
    UnInitDeletedItem(0);
  }
  v14 = 1;
  CoTaskMemFree(0);
  return v5;
}
