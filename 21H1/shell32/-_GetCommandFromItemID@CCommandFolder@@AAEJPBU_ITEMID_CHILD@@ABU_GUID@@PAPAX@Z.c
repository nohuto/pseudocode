/*
 * XREFs of ?_GetCommandFromItemID@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x698C7A52
 * Callers:
 *     ?BindToObject@CCommandFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x698C79A0 (-BindToObject@CCommandFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetDisplayNameOf@CCommandFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69BBDDA0 (-GetDisplayNameOf@CCommandFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetUIObjectOf@CCommandFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BBE150 (-GetUIObjectOf@CCommandFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?_CreateFolder@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69BBE81B (-_CreateFolder@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetAttributes@CCommandFolder@@AAEKPBU_ITEMID_CHILD@@K@Z @ 0x69BBEC2C (-_GetAttributes@CCommandFolder@@AAEKPBU_ITEMID_CHILD@@K@Z.c)
 *     ?_InvokeItem@CCommandFolder@@AAEJPAUIDataObject@@@Z @ 0x69BBED85 (-_InvokeItem@CCommandFolder@@AAEJPAUIDataObject@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?_IsValid@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x698C7B4A (-_IsValid@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@.c)
 *     ?GetCommandsFromSite@CCommandFolder@@QAEJPAUIUnknown@@@Z @ 0x698C80A5 (-GetCommandsFromSite@CCommandFolder@@QAEJPAUIUnknown@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?_FindByGUID@CCommandFolder@@AAEJABU_GUID@@PAPAUIExplorerCommand@@PAI@Z @ 0x69BBEB41 (-_FindByGUID@CCommandFolder@@AAEJABU_GUID@@PAPAUIExplorerCommand@@PAI@Z.c)
 */

int __thiscall CCommandFolder::_GetCommandFromItemID(
        struct IUnknown **this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  int IsValid; // eax
  int v5; // ebx
  int v7; // esi
  struct IUnknown **v8; // [esp+0h] [ebp-54h]
  struct IUnknown *v9; // [esp+4h] [ebp-50h]
  struct _GUID Buf1; // [esp+2Ch] [ebp-28h] BYREF
  struct IExplorerCommand *v12[6]; // [esp+3Ch] [ebp-18h] BYREF

  *a4 = 0;
  IsValid = CItemIDFactory<COMMANDITEM,117842473>::_IsValid(a2);
  v5 = IsValid != 0 ? IsValid + 14 : 0;
  if ( !v5 )
    return -2147024809;
  v12[0] = 0;
  Buf1.Data1 = *(_DWORD *)(IsValid != 0 ? IsValid + 14 + 4 : 4);
  *(_DWORD *)&Buf1.Data2 = *(_DWORD *)(IsValid != 0 ? IsValid + 14 + 8 : 8);
  *(_DWORD *)Buf1.Data4 = *(_DWORD *)(IsValid != 0 ? IsValid + 14 + 0xC : 12);
  *(_DWORD *)&Buf1.Data4[4] = *(_DWORD *)(IsValid != 0 ? IsValid + 14 + 0x10 : 16);
  v12[5] = 0;
  if ( CCommandFolder::GetCommandsFromSite((CCommandFolder *)this, this[4]) >= 0
    && *(_DWORD *)(v5 + 20) < (unsigned int)this[10] )
  {
    ATL::AtlComPtrAssign(v8, v9);
  }
  v7 = CCommandFolder::_FindByGUID((CCommandFolder *)this, &Buf1, v12, 0);
  if ( v7 >= 0 )
    v7 = ((int (__thiscall *)(HRESULT (__stdcall *)(IExplorerCommand *, const IID *const, void **), struct IExplorerCommand *, const struct _GUID *, void **))v12[0]->lpVtbl->QueryInterface)(
           v12[0]->lpVtbl->QueryInterface,
           v12[0],
           a3,
           a4);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v12);
  return v7;
}
