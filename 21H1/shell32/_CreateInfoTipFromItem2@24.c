/*
 * XREFs of _CreateInfoTipFromItem2@24 @ 0x69A86100
 * Callers:
 *     _CreateInfoTipFromItem@20 @ 0x69A86200 (_CreateInfoTipFromItem@20.c)
 *     ?_SetItemDetails@ConfirmationInterruptElement@@AAEJPAUIShellItem@@@Z @ 0x69B2A37D (-_SetItemDetails@ConfirmationInterruptElement@@AAEJPAUIShellItem@@@Z.c)
 *     ?GetUIObjectOf@CTasksFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B836C0 (-GetUIObjectOf@CTasksFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?GetItemAttribs@ConfirmationDlgUtils@@YGJPAUIShellItem@@PAPAG@Z @ 0x69BA8059 (-GetItemAttribs@ConfirmationDlgUtils@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?GetUIObjectOf@CControlPanelFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BA9D50 (-GetUIObjectOf@CControlPanelFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?GetUIObjectOf@CNetFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C24800 (-GetUIObjectOf@CNetFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CInfoTip@@QAE@PBGPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69A8546D (--0CInfoTip@@QAE@PBGPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?Release@CInfoTip@@UAGKXZ @ 0x69A85C10 (-Release@CInfoTip@@UAGKXZ.c)
 */

HRESULT __stdcall CreateInfoTipFromItem2(
        struct IShellFolder *a1,
        const ITEMIDLIST *a2,
        int a3,
        LONG a4,
        const IID *a5,
        void **a6)
{
  LONG lVal; // esi
  CInfoTip *v7; // ebx
  const ITEMIDLIST *v8; // edi
  HRESULT v9; // esi
  CInfoTip *v10; // eax
  VARIANTARG pvarg; // [esp+20h] [ebp-18h] BYREF

  lVal = a4;
  v7 = 0;
  *a6 = 0;
  memset(&pvarg, 0, sizeof(pvarg));
  if ( a4 )
  {
    v8 = a2;
  }
  else
  {
    if ( !a3 )
      goto LABEL_11;
    if ( !a1 )
      goto LABEL_11;
    v8 = a2;
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, HWND, SHCONTF, IEnumIDList **), struct IShellFolder *, const ITEMIDLIST *, int, VARIANTARG *))a1->lpVtbl[1].EnumObjects)(
           a1->lpVtbl[1].EnumObjects,
           a1,
           a2,
           a3,
           &pvarg) < 0 )
      goto LABEL_11;
    if ( pvarg.vt != 8 )
      goto LABEL_11;
    lVal = pvarg.lVal;
    if ( !pvarg.lVal )
      goto LABEL_11;
  }
  if ( (lVal & 0xFFFF0000) != 0 && !*(_WORD *)lVal )
  {
LABEL_11:
    v9 = -2147024809;
    goto LABEL_17;
  }
  v10 = (CInfoTip *)operator new(0x8C0u);
  if ( v10 )
    v7 = CInfoTip::CInfoTip(v10, (unsigned __int16 *)lVal, a1, v8);
  if ( v7 )
  {
    v9 = QISearch(v7, &stru_6981CF10, a5, a6);
    CInfoTip::Release(v7);
  }
  else
  {
    v9 = -2147024882;
  }
LABEL_17:
  VariantClear(&pvarg);
  return v9;
}
