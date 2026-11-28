/*
 * XREFs of ?GetUIObjectOf@CResultsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BB2E50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _AssocCreateForClasses@16 @ 0x698FD2D0 (_AssocCreateForClasses@16.c)
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHGetUIObjectOfItem@20 @ 0x69900548 (_SHGetUIObjectOfItem@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     _SHCreateFileDataObject@20 @ 0x69AC8080 (_SHCreateFileDataObject@20.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69BB3A30 (-QueryItemFolderInterface@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?ResultsWrapIContextMenus@@YGJPAUIDataObject@@PAUIContextMenu@@1ABU_GUID@@PAPAX@Z @ 0x69BB3E8F (-ResultsWrapIContextMenus@@YGJPAUIDataObject@@PAUIContextMenu@@1ABU_GUID@@PAPAX@Z.c)
 *     _WrapInfotip@16 @ 0x69CBD36B (_WrapInfotip@16.c)
 */

int __stdcall CResultsFolder::GetUIObjectOf(
        CResultsFolder *this,
        HWND a2,
        UINT a3,
        const struct _ITEMID_CHILD **a4,
        struct _GUID *riid,
        unsigned int *a6,
        struct IContextMenu *a7)
{
  CResultsFolder *v7; // eax
  const struct _ITEMID_CHILD **v8; // ecx
  int v9; // edi
  struct IContextMenuVtbl *lpVtbl; // ebx
  HANDLE ProcessHeap; // eax
  IContextMenuCB *v12; // eax
  void *v14; // ecx
  SIZE_T v15; // [esp-4h] [ebp-60h]
  const struct _GUID *v16; // [esp+0h] [ebp-5Ch]
  const struct _GUID *v17; // [esp+0h] [ebp-5Ch]
  const struct _GUID *v18; // [esp+0h] [ebp-5Ch]
  const struct _GUID *v19; // [esp+4h] [ebp-58h]
  void **v20; // [esp+4h] [ebp-58h]
  const struct _GUID *v21; // [esp+4h] [ebp-58h]
  const struct _GUID *v22; // [esp+4h] [ebp-58h]
  struct IContextMenu *v23; // [esp+Ch] [ebp-50h]
  struct IContextMenu v24; // [esp+18h] [ebp-44h]
  DEFCONTEXTMENU pdcm; // [esp+1Ch] [ebp-40h] BYREF
  void *v26; // [esp+40h] [ebp-1Ch] BYREF
  void *v27; // [esp+44h] [ebp-18h] BYREF
  void *ppv; // [esp+48h] [ebp-14h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [esp+4Ch] [ebp-10h] BYREF

  v7 = this;
  v8 = a4;
  a7->lpVtbl = 0;
  v9 = -2147024809;
  if ( a3 == 1 )
  {
    if ( (*((_BYTE *)this + 32) & 2) != 0 )
    {
      if ( IsEqualGUID(v16, v19) )
        return v9;
      v7 = this;
      v8 = a4;
    }
    v9 = CResultsFolder::QueryItemFolderInterface(
           (CResultsFolder *)((char *)v7 + 16),
           *v8,
           &_GUID_000214e6_0000_0000_c000_000000000046,
           &v27);
    if ( v9 >= 0 )
    {
      v9 = SHGetUIObjectOfItem(v27, (unsigned int)*a4, (unsigned int)a2, (int)riid, (int)a7);
      if ( v9 >= 0 )
      {
        if ( IsEqualGUID(v16, v19) )
        {
          v24.lpVtbl = a7->lpVtbl;
          pdcm.hwnd = a2;
          pdcm.psf = (IShellFolder *)v27;
          pdcm.apidl = (LPCITEMIDLIST *)a4;
          a7->lpVtbl = 0;
          pdcm.pcmcb = 0;
          pdcm.pidlFolder = 0;
          pdcm.cidl = 1;
          memset(&pdcm.punkAssociationInfo, 0, 12);
          rgClasses.ac = ASSOCCLASS_FOLDER|ASSOCCLASS_PROGID_STR;
          rgClasses.hkClass = 0;
          rgClasses.pszClass = L"Results";
          v9 = AssocCreateForClasses(
                 &rgClasses,
                 1u,
                 &_GUID_00000000_0000_0000_c000_000000000046,
                 (void **)&pdcm.punkAssociationInfo);
          if ( v9 < 0 )
          {
            lpVtbl = v24.lpVtbl;
          }
          else
          {
            v9 = SHCreateDefaultContextMenu(&pdcm, &_GUID_000214e4_0000_0000_c000_000000000046, &ppv);
            if ( v9 < 0 )
            {
              lpVtbl = v24.lpVtbl;
            }
            else
            {
              v9 = (*(int (__thiscall **)(_DWORD, void *, HWND, int, const struct _ITEMID_CHILD **, GUID *, _DWORD, void **))(*(_DWORD *)v27 + 40))(
                     *(_DWORD *)(*(_DWORD *)v27 + 40),
                     v27,
                     a2,
                     1,
                     a4,
                     &_GUID_0000010e_0000_0000_c000_000000000046,
                     0,
                     &v26);
              lpVtbl = v24.lpVtbl;
              if ( v9 >= 0 )
              {
                v9 = ResultsWrapIContextMenus((struct IDataObject *)ppv, (struct IContextMenu *)riid, a7, v17, v20);
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v26 + 8))(*(_DWORD *)(*(_DWORD *)v26 + 8), v26);
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
            }
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))pdcm.punkAssociationInfo->Release)(
              pdcm.punkAssociationInfo->Release,
              pdcm.punkAssociationInfo);
          }
          (*((void (__thiscall **)(_DWORD, struct IContextMenuVtbl *))lpVtbl->QueryInterface + 2))(
            *((_DWORD *)lpVtbl->QueryInterface + 2),
            lpVtbl);
        }
        else if ( IsEqualGUID(v17, (const struct _GUID *)v20) )
        {
          if ( (*(int (__thiscall **)(_DWORD, struct IContextMenuVtbl *, GUID *, void **))a7->lpVtbl->QueryInterface)(
                 *(_DWORD *)a7->lpVtbl->QueryInterface,
                 a7->lpVtbl,
                 &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
                 &ppv) >= 0 )
          {
            (*(void (__thiscall **)(_DWORD, void *, GUID *, const wchar_t *))(*(_DWORD *)ppv + 44))(
              *(_DWORD *)(*(_DWORD *)ppv + 44),
              ppv,
              &CLSID_AssocProgidElement,
              L"Results");
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          }
        }
        else if ( IsEqualGUID(v18, v21) )
        {
          WrapInfotip(this != (CResultsFolder *)16 ? this : 0, *a4, &PKEY_ItemPathDisplayNarrow, a7->lpVtbl);
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v27 + 8))(*(_DWORD *)(*(_DWORD *)v27 + 8), v27);
    }
  }
  else if ( a3 > 1 )
  {
    if ( IsEqualGUID(v16, v19) )
    {
      LODWORD(v15) = 16;
      ProcessHeap = GetProcessHeap();
      v12 = (IContextMenuCB *)HeapAlloc(ProcessHeap, 8u, v15);
      v23 = (struct IContextMenu *)v12;
      if ( !v12 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)&rgClasses);
        _CxxThrowException(v14, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      v12[2].lpVtbl = 0;
      v12->lpVtbl = (struct IContextMenuCBVtbl *)&CResultsMenuCB::`vftable'{for `IContextMenuCB'};
      v12[1].lpVtbl = (struct IContextMenuCBVtbl *)&CResultsMenuCB::`vftable'{for `CObjectWithSite'};
      v12[3].lpVtbl = (struct IContextMenuCBVtbl *)1;
      pdcm.pcmcb = v12;
      pdcm.pidlFolder = (LPCITEMIDLIST)*((_DWORD *)this + 9);
      pdcm.hwnd = a2;
      memset(&pdcm.punkAssociationInfo, 0, 12);
      pdcm.psf = this != (CResultsFolder *)16 ? (IShellFolder *)this : 0;
      pdcm.cidl = a3;
      pdcm.apidl = (LPCITEMIDLIST *)a4;
      v9 = SHCreateDefaultContextMenu(&pdcm, riid, (void **)&a7->lpVtbl);
      ((void (__thiscall *)(ULONG (__stdcall *)(IContextMenu *), struct IContextMenu *))v23->lpVtbl->Release)(
        v23->lpVtbl->Release,
        v23);
    }
    else if ( IsEqualGUID((const struct _GUID *)HIDWORD(v15), v22) )
    {
      return SHCreateFileDataObject(*((struct _ITEMIDLIST_ABSOLUTE **)this + 9), a3, a4, 0, (CFSIDLData **)a7);
    }
  }
  return v9;
}
