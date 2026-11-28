/*
 * XREFs of _SimpleToRealIDListWithContext@16 @ 0x69CBFEDA
 * Callers:
 *     ?ItemChangeNotify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69C39BD0 (-ItemChangeNotify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_Browse@CheckAndReNavigateToParentTask@@AAEXPAUIUnknown@@PAUIShellItem@@@Z @ 0x69CBBB75 (-_Browse@CheckAndReNavigateToParentTask@@AAEXPAUIUnknown@@PAUIShellItem@@@Z.c)
 *     ?_OnChange@CSFToolbar@@MAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z @ 0x69CD9C90 (-_OnChange@CSFToolbar@@MAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHFullIDListFromFolderAndRelativeItem@12 @ 0x6991542C (_SHFullIDListFromFolderAndRelativeItem@12.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     ?GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z @ 0x6993B03A (-GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z.c)
 *     ??1?$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QAE@XZ @ 0x6996F0D9 (--1-$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskM.c)
 *     ?FailForceReturn@@YGHJ@Z @ 0x699750AF (-FailForceReturn@@YGHJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?GetRealIDL@@YGJPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU3@@Z @ 0x69A5DD82 (-GetRealIDL@@YGJPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU3@@Z.c)
 *     BindCtx_RegisterFolderEnumMode_1 @ 0x69CBFDE8 (BindCtx_RegisterFolderEnumMode_1.c)
 */

int __fastcall SimpleToRealIDListWithContext(int a1, enum FOLDER_ENUM_MODE a2, LPCITEMIDLIST pidl, LPITEMIDLIST *a4)
{
  int ParsingBindCtx; // edi
  HRESULT RealIDL; // eax
  void *v7; // ecx
  const struct _ITEMID_CHILD *v9; // [esp+0h] [ebp-38h]
  int v10; // [esp+0h] [ebp-38h]
  const struct _ITEMID_CHILD *v11; // [esp+0h] [ebp-38h]
  struct _ITEMID_CHILD **v12; // [esp+4h] [ebp-34h]
  struct IBindCtx **v13; // [esp+4h] [ebp-34h]
  struct _ITEMID_CHILD **v14; // [esp+4h] [ebp-34h]
  LPCITEMIDLIST ppidlLast; // [esp+14h] [ebp-24h] BYREF
  int v16; // [esp+18h] [ebp-20h] BYREF
  LPCITEMIDLIST pidl2; // [esp+1Ch] [ebp-1Ch] BYREF
  LPBC v18; // [esp+20h] [ebp-18h] BYREF
  int v19; // [esp+24h] [ebp-14h] BYREF
  void *ppv; // [esp+28h] [ebp-10h] BYREF
  int v21; // [esp+34h] [ebp-4h]

  v16 = 0;
  *a4 = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v16);
  ParsingBindCtx = BindCtx_RegisterFolderEnumMode_1(0, a2, (LPBC *)&v16);
  if ( ParsingBindCtx >= 0 )
  {
    ppv = 0;
    ParsingBindCtx = SHBindToFolderIDListParentEx(
                       0,
                       pidl,
                       0,
                       &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                       &ppv,
                       &ppidlLast);
    if ( ParsingBindCtx >= 0 )
    {
      pidl2 = 0;
      RealIDL = GetRealIDL((IShellFolder *)ppv, v16, (ITEMIDLIST *)ppidlLast, (struct IShellFolder *)&pidl2, v9, v12);
      ParsingBindCtx = RealIDL;
      if ( RealIDL >= 0 )
        goto LABEL_12;
      if ( FailForceReturn(RealIDL) || ParsingBindCtx == -2147024809 )
      {
        v18 = 0;
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v18);
        ParsingBindCtx = GetParsingBindCtx((int)ppidlLast, (int)ppv, (struct IShellFolder2 *)1, &v18, v10, v13);
        if ( ParsingBindCtx >= 0 )
        {
          v19 = 0;
          Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v19);
          ParsingBindCtx = BindCtx_RegisterFolderEnumMode_1(v18, a2, (LPBC *)&v19);
          if ( ParsingBindCtx >= 0 )
            ParsingBindCtx = GetRealIDL(
                               (IShellFolder *)ppv,
                               v19,
                               (ITEMIDLIST *)ppidlLast,
                               (struct IShellFolder *)&pidl2,
                               v11,
                               v14);
          Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v19);
        }
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v18);
      }
      if ( ParsingBindCtx >= 0 )
LABEL_12:
        ParsingBindCtx = SHFullIDListFromFolderAndRelativeItem((IUnknown *)ppv, pidl2, a4);
      v21 = 1;
      CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&pidl2);
      v21 = -1;
    }
    v7 = ppv;
    if ( ppv )
    {
      ppv = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v16);
  return ParsingBindCtx;
}
