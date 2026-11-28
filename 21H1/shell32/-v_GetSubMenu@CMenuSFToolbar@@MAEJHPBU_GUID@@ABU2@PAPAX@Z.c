/*
 * XREFs of ?v_GetSubMenu@CMenuSFToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z @ 0x69CE6770
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CMenuBand@@QAE@XZ @ 0x698D0BD7 (--0CMenuBand@@QAE@XZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _ILCombine@8 @ 0x6993F810 (_ILCombine@8.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@IBDATA@@QAEKXZ @ 0x69CD82DD (-Release@IBDATA@@QAEKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z @ 0x69CD9B62 (-_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z.c)
 *     ?_SetMenuBand@CMenuToolbarBase@@IAEJPAUIShellMenu@@@Z @ 0x69CE1435 (-_SetMenuBand@CMenuToolbarBase@@IAEJPAUIShellMenu@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 *     ?GetSubMenu@CMenuData@@QAEJPBU_GUID@@ABU2@PAPAX@Z @ 0x69CE2A74 (-GetSubMenu@CMenuData@@QAEJPBU_GUID@@ABU2@PAPAX@Z.c)
 *     ?_GetKey@CMenuSFToolbar@@IAEPAUHKEY__@@PBU_ITEMID_CHILD@@@Z @ 0x69CE4927 (-_GetKey@CMenuSFToolbar@@IAEPAUHKEY__@@PBU_ITEMID_CHILD@@@Z.c)
 */

HRESULT __thiscall CMenuSFToolbar::v_GetSubMenu(
        CMenuSFToolbar *this,
        unsigned int a2,
        struct _GUID *a3,
        struct _GUID *a4,
        void **a5)
{
  IUnknown **v5; // edi
  struct IBDATA *v6; // eax
  struct IBDATA *v7; // esi
  HRESULT SubMenu; // ebx
  _DWORD *v9; // eax
  const struct _ITEMID_CHILD *v10; // eax
  int v11; // eax
  HANDLE ProcessHeap; // eax
  void *v13; // eax
  CMenuBand *v14; // eax
  struct IShellMenu *v15; // edi
  const struct _ITEMID_CHILD **v16; // eax
  const struct _ITEMID_CHILD *v17; // eax
  void *v18; // ecx
  const struct _ITEMID_CHILD **v19; // eax
  const struct _ITEMID_CHILD *v20; // esi
  HKEY Key; // eax
  int v22; // ecx
  LPITEMIDLIST v23; // eax
  int v24; // edx
  int v25; // eax
  CMenuToolbarBase *v26; // esi
  struct IShellFolder *v27; // ecx
  void *v28; // ecx
  unsigned int v29; // edx
  unsigned int v30; // eax
  IUnknown *v31; // ecx
  int v32; // eax
  void *v34; // ecx
  const ITEMIDLIST *v35; // [esp-8h] [ebp-78h]
  SIZE_T v36; // [esp-4h] [ebp-74h]
  const struct _GUID *v37; // [esp+0h] [ebp-70h]
  unsigned int v38; // [esp+0h] [ebp-70h]
  const struct _GUID *v39; // [esp+4h] [ebp-6Ch]
  unsigned int *v40; // [esp+4h] [ebp-6Ch]
  _BYTE v41[12]; // [esp+10h] [ebp-60h] BYREF
  unsigned int v42; // [esp+1Ch] [ebp-54h]
  int v43; // [esp+20h] [ebp-50h]
  struct IBindCtx v44; // [esp+24h] [ebp-4Ch] BYREF
  int v45; // [esp+28h] [ebp-48h]
  struct IBDATA *v46; // [esp+2Ch] [ebp-44h]
  unsigned int v47; // [esp+30h] [ebp-40h]
  void **v48; // [esp+34h] [ebp-3Ch]
  IID *riid; // [esp+38h] [ebp-38h]
  LPVOID pv; // [esp+3Ch] [ebp-34h]
  HKEY hKey; // [esp+40h] [ebp-30h]
  CMenuToolbarBase *v52; // [esp+44h] [ebp-2Ch]
  _WORD v53[4]; // [esp+48h] [ebp-28h] BYREF
  int v54; // [esp+50h] [ebp-20h]
  void *v55; // [esp+58h] [ebp-18h] BYREF
  void *v56[5]; // [esp+5Ch] [ebp-14h] BYREF

  v52 = this;
  v5 = (IUnknown **)a5;
  pv = a3;
  riid = a4;
  v42 = a2;
  v48 = a5;
  hKey = (HKEY)((char *)this - 256);
  v6 = CSFToolbar::_IDToPibData((CMenuSFToolbar *)((char *)this - 256), a2, 0);
  *a5 = 0;
  v7 = v6;
  v46 = v6;
  SubMenu = -2147023728;
  if ( v6 )
  {
    if ( (*((_BYTE *)v6 + 8) & 8) != 0 )
    {
      SubMenu = CMenuData::GetSubMenu(v6, (GUID *)pv, riid, a5);
      if ( SubMenu < 0 )
      {
        if ( IsEqualGUID(v37, v39) )
        {
          v9 = (_DWORD *)*((_DWORD *)v7 + 4);
          v10 = v9 ? (const struct _ITEMID_CHILD *)*v9 : 0;
          SubMenu = CMenuSFToolbar::CallCB((CMenuSFToolbar *)hKey, v10, 8u, (unsigned int)riid, (int)a5);
          if ( SubMenu >= 0 )
          {
            v11 = 1;
            v45 = 1;
            if ( SubMenu )
            {
              LODWORD(v36) = 200;
              SubMenu = -2147467259;
              ProcessHeap = GetProcessHeap();
              v13 = HeapAlloc(ProcessHeap, 8u, v36);
              if ( !v13 )
              {
                std::bad_alloc::bad_alloc((std::bad_alloc *)v41);
                _CxxThrowException(v34, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
              }
              pv = v13;
              v14 = CMenuBand::CMenuBand((CMenuBand *)v13);
              v56[4] = (void *)-1;
              v15 = v14 != 0 ? (struct IShellMenu *)((unsigned int)v14 + 60) : 0;
              if ( v15 )
              {
                v16 = (const struct _ITEMID_CHILD **)*((_DWORD *)v7 + 4);
                if ( v16 )
                  v17 = *v16;
                else
                  v17 = 0;
                if ( CMenuSFToolbar::CallCB(
                       (CMenuSFToolbar *)hKey,
                       v17,
                       8u,
                       (unsigned int)&IID_IShellMenuCallback,
                       (int)&v55) == 1 )
                {
                  v18 = *(void **)(*((_DWORD *)v52 + 5) + 160);
                  v55 = v18;
                  if ( v18 )
                  {
                    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 4))(*(_DWORD *)(*(_DWORD *)v18 + 4), v18);
                    v7 = v46;
                  }
                }
                v19 = (const struct _ITEMID_CHILD **)*((_DWORD *)v7 + 4);
                if ( v19 )
                  v20 = *v19;
                else
                  v20 = 0;
                v47 = (unsigned int)v20;
                Key = CMenuSFToolbar::_GetKey((CMenuToolbarBase *)((char *)v52 - 256), v20);
                v22 = *((_DWORD *)v52 + 5);
                hKey = Key;
                v35 = (const ITEMIDLIST *)*((_DWORD *)v52 - 27);
                v43 = *(_DWORD *)(v22 + 168) & 0x40000003 | 0x10000000;
                v23 = ILCombine(v35, (LPCITEMIDLIST)v20);
                v24 = *((_DWORD *)v52 - 26);
                v56[0] = 0;
                pv = v23;
                v25 = (*(int (__thiscall **)(_DWORD, int, const struct _ITEMID_CHILD *, _DWORD, GUID *, void **))(*(_DWORD *)v24 + 20))(
                        *(_DWORD *)(*(_DWORD *)v24 + 20),
                        v24,
                        v20,
                        0,
                        &_GUID_000214e6_0000_0000_c000_000000000046,
                        v56);
                v26 = v52;
                SubMenu = v25;
                v44.__vftable = 0;
                _GetAttributesFromFolderAndIDList(
                  (const ITEMIDLIST *)v47,
                  *((IShellFolder **)v52 - 26),
                  v27,
                  (IShellFolder *)0x20010000,
                  &v44,
                  v38,
                  v40);
                if ( v44.__vftable == (IBindCtx_vtbl *)536936448 )
                {
                  if ( hKey )
                  {
                    RegCloseKey(hKey);
                    hKey = 0;
                  }
                  v28 = 0;
                  v29 = v43 & 0xBFFFFFFF;
                  v55 = 0;
                  v45 = 0;
                }
                else
                {
                  v28 = v55;
                  v29 = v43;
                }
                v30 = *(_DWORD *)(*((_DWORD *)v26 + 5) + 136);
                if ( v30 == -1 )
                  v30 = v42;
                ((void (__thiscall *)(HRESULT (__stdcall *)(IShellMenu *, IShellMenuCallback *, UINT, UINT, DWORD), struct IShellMenu *, void *, int, unsigned int, unsigned int))v15->lpVtbl->Initialize)(
                  v15->lpVtbl->Initialize,
                  v15,
                  v28,
                  -1,
                  v30,
                  v29);
                if ( v56[0] )
                {
                  SubMenu = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellMenu *, IShellFolder *, LPCITEMIDLIST, HKEY, DWORD), struct IShellMenu *, void *, LPVOID, HKEY, int))v15->lpVtbl->SetShellFolder)(
                              v15->lpVtbl->SetShellFolder,
                              v15,
                              v56[0],
                              pv,
                              hKey,
                              *((_DWORD *)v52 + 6) & 0x100018);
                  if ( SubMenu >= 0 )
                    SubMenu = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellMenu *, const IID *const, void **), struct IShellMenu *, IID *, void **))v15->lpVtbl->QueryInterface)(
                                v15->lpVtbl->QueryInterface,
                                v15,
                                riid,
                                v48);
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v56[0] + 8))(
                    *(_DWORD *)(*(_DWORD *)v56[0] + 8),
                    v56[0]);
                }
                CoTaskMemFree(pv);
                CMenuToolbarBase::_SetMenuBand(v52, v15);
                ((void (__thiscall *)(ULONG (__stdcall *)(IShellMenu *), struct IShellMenu *))v15->lpVtbl->Release)(
                  v15->lpVtbl->Release,
                  v15);
                if ( v55 )
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v55 + 8))(*(_DWORD *)(*(_DWORD *)v55 + 8), v55);
                v7 = v46;
                v11 = v45;
              }
              else
              {
                v11 = 1;
              }
              v5 = (IUnknown **)v48;
            }
            v31 = *v5;
            if ( *v5 )
            {
              if ( v11 )
              {
                IUnknown_Set((IUnknown **)v7 + 5, *v5);
                v31 = *v5;
              }
              v53[0] = 13;
              v54 = *(_DWORD *)(*((_DWORD *)v52 + 5) + 156);
              IUnknown_Exec(v31, &CLSID_MenuBand, 17, 0, v53, 0);
              v32 = *((_DWORD *)v52 + 5);
              if ( *(_DWORD *)(v32 + 152) )
              {
                v53[0] = 0x4000;
                v54 = *(_DWORD *)(v32 + 152);
                IUnknown_Exec(*v5, &CLSID_MenuBand, 18, 0, v53, 0);
              }
            }
          }
        }
      }
    }
    IBDATA::Release(v7);
  }
  return SubMenu;
}
