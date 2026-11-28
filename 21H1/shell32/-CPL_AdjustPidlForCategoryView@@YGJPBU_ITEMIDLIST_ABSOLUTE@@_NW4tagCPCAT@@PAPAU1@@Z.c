/*
 * XREFs of ?CPL_AdjustPidlForCategoryView@@YGJPBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PAPAU1@@Z @ 0x69AEFF9E
 * Callers:
 *     ?_ExecuteApplet@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUHWND__@@@Z @ 0x69B83FDB (-_ExecuteApplet@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUHWND__@@@Z.c)
 *     ?AdjustAppletPidlForCategoryView@CControlPanelLink@@QAEJXZ @ 0x69BEFF17 (-AdjustAppletPidlForCategoryView@CControlPanelLink@@QAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetInt32ArrayProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAJKPAK@Z @ 0x698AA659 (-GetInt32ArrayProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAJKPAK@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateFullPidlForApplet@@YGJPAUIShellFolder2@@W4tagCPCAT@@PBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AF0A30 (-CreateFullPidlForApplet@@YGJPAUIShellFolder2@@W4tagCPCAT@@PBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_AB.c)
 */

HRESULT __fastcall CPL_AdjustPidlForCategoryView(const ITEMIDLIST *a1, char a2, int a3, IBindCtx_vtbl **a4)
{
  struct IShellFolder *v4; // ecx
  HRESULT Int32ArrayProperty; // edi
  LPCITEMIDLIST v6; // ebx
  struct IShellFolder2 *v7; // ecx
  unsigned int v9; // [esp+0h] [ebp-58h]
  unsigned int v10; // [esp+0h] [ebp-58h]
  unsigned int *v11; // [esp+4h] [ebp-54h]
  unsigned int *v12; // [esp+4h] [ebp-54h]
  LPCITEMIDLIST ppidlLast; // [esp+10h] [ebp-48h] BYREF
  char v14; // [esp+17h] [ebp-41h]
  void *ppv; // [esp+18h] [ebp-40h] BYREF
  struct IBindCtx v16; // [esp+1Ch] [ebp-3Ch] BYREF
  ULONG pcElem; // [esp+20h] [ebp-38h] BYREF
  LONG v18[12]; // [esp+24h] [ebp-34h] BYREF

  v14 = a2;
  pcElem = (ULONG)a1;
  if ( a4 )
    *a4 = 0;
  Int32ArrayProperty = SHBindToFolderIDListParentEx(
                         0,
                         a1,
                         0,
                         &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                         &ppv,
                         &ppidlLast);
  if ( Int32ArrayProperty >= 0 )
  {
    v16.__vftable = 0;
    v6 = ppidlLast;
    _GetAttributesFromFolderAndIDList(ppidlLast, (IShellFolder *)ppv, v4, (IShellFolder *)0x28000000, &v16, v9, v11);
    if ( v16.__vftable )
    {
      v16.__vftable = 0;
      if ( !v14
        || !a3
        || (Int32ArrayProperty = GetInt32ArrayProperty(
                                   (int)v6,
                                   (int)ppv,
                                   v7,
                                   v18,
                                   (const struct _tagpropertykey *)v7,
                                   &pcElem,
                                   v10,
                                   v12),
            Int32ArrayProperty >= 0) )
      {
        Int32ArrayProperty = CreateFullPidlForApplet(ppv, v6, &v16);
      }
      if ( a4 )
        *a4 = v16.__vftable;
    }
    else if ( a4 )
    {
      Int32ArrayProperty = SHILClone(a4, (unsigned __int16 *)pcElem, (int)a4);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return Int32ArrayProperty;
}
