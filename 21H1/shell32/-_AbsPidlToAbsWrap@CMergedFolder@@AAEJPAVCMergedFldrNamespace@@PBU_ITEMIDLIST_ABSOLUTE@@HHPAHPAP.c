/*
 * XREFs of ?_AbsPidlToAbsWrap@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@PBU_ITEMIDLIST_ABSOLUTE@@HHPAHPAPAU3@@Z @ 0x69B658C1
 * Callers:
 *     ?TranslateIDs@CMergedFolder@@UAGJPAJPBU_ITEMIDLIST_ABSOLUTE@@1PAPAU2@2022@Z @ 0x69B65450 (-TranslateIDs@CMergedFolder@@UAGJPAJPBU_ITEMIDLIST_ABSOLUTE@@1PAPAU2@2022@Z.c)
 *     ?_TransformSingleNotify@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@HHHPBU_ITEMIDLIST_ABSOLUTE@@PAJPAPAU3@3@Z @ 0x69B67CE4 (-_TransformSingleNotify@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@HHHPBU_ITEMIDLIST_ABSOLUTE@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILGetNext@4 @ 0x698EE3D0 (_ILGetNext@4.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     __ILIsParent@12 @ 0x6993B175 (__ILIsParent@12.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69959F62 (-ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_ILCombineAndFree@@YGJPAU_ITEMIDLIST_RELATIVE@@0PAPAU1@@Z @ 0x69969DC5 (-_ILCombineAndFree@@YGJPAU_ITEMIDLIST_RELATIVE@@0PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCreateSkipBindCtx@@YGJPAUIUnknown@@PAPAUIBindCtx@@@Z @ 0x69B64F55 (-SHCreateSkipBindCtx@@YGJPAUIUnknown@@PAPAUIBindCtx@@@Z.c)
 *     ?SetWrapper@@YGXPAUIShellFolder@@PAUIShellFolder2@@@Z @ 0x69B653E9 (-SetWrapper@@YGXPAUIShellFolder@@PAUIShellFolder2@@@Z.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IAEXPAPAU_ITEMID_CHILD@@@Z @ 0x69B65D80 (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IAEXPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGHHPAHPAPAU_ITEMID_CHILD@@@Z @ 0x69B66900 (-_ForceParseDisplayName@CMergedFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGHHPAHPAPAU_ITEMID_CHILD@@.c)
 */

int __thiscall CMergedFolder::_AbsPidlToAbsWrap(
        unsigned __int16 **this,
        struct CMergedFldrNamespace *a2,
        ITEMIDLIST *a3,
        int a4,
        int a5,
        int *a6,
        struct _ITEMIDLIST_ABSOLUTE **a7)
{
  unsigned __int16 *v8; // ecx
  unsigned __int16 *v9; // eax
  unsigned __int16 *v10; // ecx
  LPITEMIDLIST v11; // edi
  int v12; // ecx
  int v13; // ebx
  int v14; // eax
  int *v15; // esi
  BOOL v16; // eax
  CControlPanelCategoryFolder *v17; // ecx
  CMergedFolder *v18; // edi
  int (__thiscall *v19)(_DWORD, CMergedFolder *, LPITEMIDLIST, void *, GUID *, CMergedFolder **); // esi
  LPITEMIDLIST ID; // eax
  struct _ITEMIDLIST_RELATIVE *v22; // [esp+38h] [ebp-250h]
  struct _ITEMIDLIST_RELATIVE **v23; // [esp+3Ch] [ebp-24Ch]
  LPCITEMIDLIST pidl; // [esp+44h] [ebp-244h] BYREF
  int v25; // [esp+48h] [ebp-240h]
  LPVOID pv; // [esp+4Ch] [ebp-23Ch] BYREF
  int *v27; // [esp+50h] [ebp-238h]
  ITEMIDLIST *v28; // [esp+54h] [ebp-234h]
  struct _ITEMIDLIST_ABSOLUTE **v29; // [esp+58h] [ebp-230h]
  LPCITEMIDLIST pidl2; // [esp+5Ch] [ebp-22Ch]
  CMergedFolder *v31; // [esp+60h] [ebp-228h]
  void *v32; // [esp+64h] [ebp-224h]
  CMergedFolder *v33; // [esp+68h] [ebp-220h] BYREF
  CControlPanelCategoryFolder *v34; // [esp+6Ch] [ebp-21Ch] BYREF
  struct _ITEMID_CHILD *v35; // [esp+70h] [ebp-218h] BYREF
  void *v36; // [esp+74h] [ebp-214h] BYREF
  WCHAR pszBuf[262]; // [esp+78h] [ebp-210h] BYREF

  v29 = a7;
  v27 = a6;
  pidl = 0;
  *a6 = 0;
  v8 = (unsigned __int16 *)*((_DWORD *)a2 + 5);
  v31 = (CMergedFolder *)this;
  v35 = a2;
  pidl2 = a3;
  v9 = _ILIsParent(v8, (char *)a3, 0);
  v10 = this[11];
  v11 = (LPITEMIDLIST)v9;
  v28 = (ITEMIDLIST *)v9;
  v13 = SHILClone(&pidl, v10, (int)this);
  if ( v13 < 0 )
    goto LABEL_30;
  v13 = SHCreateSkipBindCtx(v12, (LPBC *)&v36);
  if ( v13 < 0 )
    goto LABEL_30;
  v33 = (CMergedFolder *)this;
  (*((void (__thiscall **)(_DWORD, unsigned __int16 **))*this + 1))(*((_DWORD *)*this + 1), this);
  v34 = *(CControlPanelCategoryFolder **)v35;
  (*(void (__thiscall **)(_DWORD, CControlPanelCategoryFolder *))(*(_DWORD *)v34 + 4))(
    *(_DWORD *)(*(_DWORD *)v34 + 4),
    v34);
  v14 = 0;
  v25 = 0;
  if ( v11 && v11->mkid.cb )
  {
    v15 = v27;
  }
  else
  {
    v15 = v27;
    *v27 = 1;
  }
  do
  {
    if ( v14 < 0 )
      break;
    if ( !v11 )
      break;
    if ( !v11->mkid.cb )
      break;
    v13 = SHILCloneFirst(&v11->mkid.cb, (int *)&pv);
    if ( v13 < 0 )
      break;
    v13 = DisplayNameOfW(v34, (const struct _ITEMID_CHILD *)pv, (enum CPVIEW)32769, pszBuf, 0x104u);
    if ( v13 >= 0 )
    {
      v16 = !ILIsChild(&v11->mkid.cb) || a5;
      v13 = CMergedFolder::_ForceParseDisplayName(v33, pidl2, pszBuf, a4, v16, v15, &v35);
      if ( v13 >= 0 )
      {
        CMergedFolder::_AddAllOtherNameSpacesIfNeeded(v31, &v35);
        v13 = _ILCombineAndFree((ITEMIDLIST *)v35, (ITEMIDLIST *)pidl, (struct _ITEMIDLIST_RELATIVE *)&pidl, v22, v23);
        if ( v13 >= 0 )
        {
          v17 = v34;
          v34 = 0;
          v32 = v17;
          v25 = (*(int (__thiscall **)(_DWORD, CControlPanelCategoryFolder *, LPVOID, void *, GUID *, CControlPanelCategoryFolder **))(*(_DWORD *)v17 + 20))(
                  *(_DWORD *)(*(_DWORD *)v17 + 20),
                  v17,
                  pv,
                  v36,
                  &_GUID_000214e6_0000_0000_c000_000000000046,
                  &v34);
          if ( v25 >= 0 )
            SetWrapper((_DWORD **)v34, (int)v33);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v32 + 8))(*(_DWORD *)(*(_DWORD *)v32 + 8), v32);
          if ( v25 >= 0 )
          {
            v18 = v33;
            v33 = 0;
            v19 = *(int (__thiscall **)(_DWORD, CMergedFolder *, LPITEMIDLIST, void *, GUID *, CMergedFolder **))(*(_DWORD *)v18 + 20);
            ID = ILFindLastID(pidl);
            v25 = v19(v19, v18, ID, v36, &CLSID_MergedFolder, &v33);
            (*(void (__thiscall **)(_DWORD, CMergedFolder *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
            v11 = v28;
          }
          v11 = ILGetNext(v11);
          v28 = v11;
        }
      }
    }
    CoTaskMemFree(pv);
    v14 = v25;
    v15 = v27;
  }
  while ( v13 >= 0 );
  if ( v33 )
    (*(void (__thiscall **)(_DWORD, CMergedFolder *))(*(_DWORD *)v33 + 8))(*(_DWORD *)(*(_DWORD *)v33 + 8), v33);
  if ( v34 )
    (*(void (__thiscall **)(_DWORD, CControlPanelCategoryFolder *))(*(_DWORD *)v34 + 8))(
      *(_DWORD *)(*(_DWORD *)v34 + 8),
      v34);
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v36 + 8))(*(_DWORD *)(*(_DWORD *)v36 + 8), v36);
  if ( v13 < 0 )
  {
LABEL_30:
    CoTaskMemFree((LPVOID)pidl);
    *v29 = 0;
  }
  else
  {
    *v29 = (struct _ITEMIDLIST_ABSOLUTE *)pidl;
  }
  return v13;
}
