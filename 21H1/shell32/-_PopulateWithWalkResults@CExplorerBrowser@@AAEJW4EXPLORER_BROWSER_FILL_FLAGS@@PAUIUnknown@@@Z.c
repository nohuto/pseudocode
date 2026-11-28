/*
 * XREFs of ?_PopulateWithWalkResults@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@PAUIUnknown@@@Z @ 0x69AB1A87
 * Callers:
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AAEXXZ @ 0x699037D6 (-_NavigateNotifySuccess@CExplorerBrowser@@AAEXXZ.c)
 *     ?FillFromObject@CExplorerBrowser@@UAGJPAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x69AAF340 (-FillFromObject@CExplorerBrowser@@UAGJPAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     ?ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69959F62 (-ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     ?Create@CIDLTree@@SGJPAPAV1@@Z @ 0x699649FE (-Create@CIDLTree@@SGJPAPAV1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z @ 0x69A2A072 (-IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z.c)
 *     ?Release@CFillIDLTreeWalkCB@@UAGKXZ @ 0x69A76D00 (-Release@CFillIDLTreeWalkCB@@UAGKXZ.c)
 *     ?WalkComplete@CExplorerBrowser@@UAGJJ@Z @ 0x69AB1030 (-WalkComplete@CExplorerBrowser@@UAGJJ@Z.c)
 */

int __thiscall CExplorerBrowser::_PopulateWithWalkResults(
        CExplorerBrowser *this,
        enum EXPLORER_BROWSER_FILL_FLAGS a2,
        struct IUnknown *a3)
{
  int Instance; // edi
  CIDLDataObj *v4; // esi
  unsigned int *lpVtbl; // esi
  ULONG (__stdcall *AddRef)(IShellFolder *); // eax
  bool v7; // zf
  const ITEMIDLIST *v8; // eax
  unsigned __int16 *ChildIDListPtr; // eax
  int v10; // ecx
  const ITEMIDLIST *v11; // eax
  HRESULT v12; // eax
  HANDLE ProcessHeap; // eax
  CFillIDLTreeWalkCB *v14; // edx
  int v15; // eax
  void *v16; // eax
  void *v18; // ecx
  SIZE_T v19; // [esp-4h] [ebp-4Ch]
  struct tagSTGMEDIUM *v20; // [esp+0h] [ebp-48h]
  struct _IDA **v21; // [esp+4h] [ebp-44h]
  unsigned int *v22; // [esp+4h] [ebp-44h]
  _BYTE v23[16]; // [esp+Ch] [ebp-3Ch] BYREF
  CExplorerBrowser *v24; // [esp+1Ch] [ebp-2Ch]
  void *v25; // [esp+20h] [ebp-28h] BYREF
  LPCITEMIDLIST ppidlLast; // [esp+24h] [ebp-24h] BYREF
  LPCITEMIDLIST pidl; // [esp+28h] [ebp-20h] BYREF
  CFillIDLTreeWalkCB *v28; // [esp+2Ch] [ebp-1Ch] BYREF
  void *ppv; // [esp+30h] [ebp-18h] BYREF
  struct IShellFolder v30; // [esp+34h] [ebp-14h] BYREF
  STGMEDIUM v31; // [esp+38h] [ebp-10h] BYREF

  v24 = this;
  v30.lpVtbl = (struct IShellFolderVtbl *)a3;
  if ( (a2 & 0x100) != 0 )
  {
    Instance = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))a3->QueryInterface)(
                 a3->QueryInterface,
                 a3,
                 &_GUID_0000010e_0000_0000_c000_000000000046,
                 &v25);
    if ( Instance >= 0 )
    {
      v4 = (CIDLDataObj *)v25;
      _InitClipboardFormats();
      Instance = SHGetItemArrayFromDataObjEx(v4, &v31, &v30, v20, v21);
      if ( Instance < 0 )
      {
        Instance = -2147467259;
        goto LABEL_32;
      }
      lpVtbl = (unsigned int *)v30.lpVtbl;
      ppv = 0;
      ppidlLast = 0;
      v28 = (CFillIDLTreeWalkCB *)1;
      AddRef = v30.lpVtbl->AddRef;
      v7 = (struct IShellFolderVtbl *)((char *)v30.lpVtbl + (unsigned int)AddRef) == 0;
      v8 = (const ITEMIDLIST *)((char *)v30.lpVtbl + (unsigned int)AddRef);
      pidl = v8;
      if ( v7 || !v8->mkid.cb )
      {
        ChildIDListPtr = (unsigned __int16 *)IDA_GetChildIDListPtr((unsigned int *)v30.lpVtbl, 0);
        if ( !ILIsChild(ChildIDListPtr) )
        {
LABEL_15:
          if ( Instance < 0 )
            goto LABEL_30;
          if ( ppv )
          {
            Instance = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, LPCITEMIDLIST *, GUID *, _DWORD, struct IShellFolder *))(*(_DWORD *)ppv + 40))(
                         *(_DWORD *)(*(_DWORD *)ppv + 40),
                         ppv,
                         0,
                         1,
                         &ppidlLast,
                         &_GUID_0000010e_0000_0000_c000_000000000046,
                         0,
                         &v30);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          }
          else
          {
            v30.lpVtbl = (struct IShellFolderVtbl *)v25;
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v25 + 4))(*(_DWORD *)(*(_DWORD *)v25 + 4), v25);
          }
          if ( Instance < 0 )
            goto LABEL_30;
          Instance = CoCreateInstance(
                       &CLSID_NamespaceWalker,
                       0,
                       1u,
                       &_GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,
                       (LPVOID *)&pidl);
          if ( Instance < 0 )
            goto LABEL_29;
          if ( !v28 )
          {
            Instance = CIDLTree::Create((int **)v24 + 89);
            if ( Instance < 0 )
            {
LABEL_27:
              CExplorerBrowser::WalkComplete((CExplorerBrowser *)((char *)v24 + 112), Instance);
LABEL_28:
              (*(void (__thiscall **)(_DWORD, LPCITEMIDLIST))(*(_DWORD *)&pidl->mkid.cb + 8))(
                *(_DWORD *)(*(_DWORD *)&pidl->mkid.cb + 8),
                pidl);
LABEL_29:
              (*((void (__thiscall **)(_DWORD, struct IShellFolderVtbl *))v30.lpVtbl->QueryInterface + 2))(
                *((_DWORD *)v30.lpVtbl->QueryInterface + 2),
                v30.lpVtbl);
              goto LABEL_30;
            }
            LODWORD(v19) = 12;
            ProcessHeap = GetProcessHeap();
            v14 = (CFillIDLTreeWalkCB *)HeapAlloc(ProcessHeap, 8u, v19);
            v28 = v14;
            if ( !v14 )
            {
              std::bad_alloc::bad_alloc((std::bad_alloc *)v23);
              _CxxThrowException(v18, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
            }
            v15 = *((_DWORD *)v24 + 89);
            *(_DWORD *)v14 = &CFillIDLTreeWalkCB::`vftable';
            *((_DWORD *)v14 + 1) = 1;
            *((_DWORD *)v14 + 2) = v15;
            Instance = (*(int (__thiscall **)(_DWORD, LPCITEMIDLIST, void *, int, _DWORD, CFillIDLTreeWalkCB *))(*(_DWORD *)&pidl->mkid.cb + 12))(
                         *(_DWORD *)(*(_DWORD *)&pidl->mkid.cb + 12),
                         pidl,
                         v25,
                         12,
                         0,
                         v14);
            CFillIDLTreeWalkCB::Release(v28);
          }
          if ( Instance >= 0 )
          {
            Instance = (*(int (__thiscall **)(_DWORD, LPCITEMIDLIST, struct IShellFolderVtbl *, int, _DWORD, unsigned int))(*(_DWORD *)&pidl->mkid.cb + 12))(
                         *(_DWORD *)(*(_DWORD *)&pidl->mkid.cb + 12),
                         pidl,
                         v30.lpVtbl,
                         524,
                         0,
                         v24 != 0 ? (unsigned int)v24 + 112 : 0);
            if ( Instance >= 0 )
              goto LABEL_28;
          }
          goto LABEL_27;
        }
        v8 = pidl;
      }
      if ( *lpVtbl == 1 )
      {
        Instance = SHBindToObject(0, v8, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv);
        if ( Instance < 0 )
        {
LABEL_30:
          ReleaseStgMediumHGLOBAL(v10, &v31);
LABEL_32:
          v16 = v25;
LABEL_35:
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
          return Instance;
        }
        v11 = (const ITEMIDLIST *)IDA_GetChildIDListPtr(lpVtbl, 0);
        v30.lpVtbl = 0;
        _GetAttributesFromFolderAndIDList(
          v11,
          (IShellFolder *)ppv,
          &v30,
          (IShellFolder *)0x20000000,
          (struct IBindCtx *)&v30,
          HIDWORD(v19),
          v22);
        if ( v30.lpVtbl )
        {
          ppidlLast = (LPCITEMIDLIST)IDA_GetChildIDListPtr(lpVtbl, 0);
          goto LABEL_15;
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        v12 = SHBindToFolderIDListParentEx(0, pidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
      }
      else
      {
        v12 = SHBindToFolderIDListParentEx(0, v8, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
        v28 = 0;
      }
      Instance = v12;
      goto LABEL_15;
    }
  }
  else
  {
    Instance = CoCreateInstance(
                 &CLSID_NamespaceWalker,
                 0,
                 1u,
                 &_GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,
                 (LPVOID *)&v28);
    if ( Instance >= 0 )
    {
      Instance = (*(int (__thiscall **)(_DWORD, CFillIDLTreeWalkCB *, struct IShellFolderVtbl *, int, _DWORD, unsigned int))(*(_DWORD *)v28 + 12))(
                   *(_DWORD *)(*(_DWORD *)v28 + 12),
                   v28,
                   v30.lpVtbl,
                   524,
                   0,
                   v24 != 0 ? (unsigned int)v24 + 112 : 0);
      v16 = v28;
      goto LABEL_35;
    }
  }
  return Instance;
}
