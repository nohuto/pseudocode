/*
 * XREFs of ?Initialize@CDefFolderMenu@@QAEJPBUDEFCONTEXTMENU@@@Z @ 0x698FF2F8
 * Callers:
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     ?Initialize@CDefFolderMenu@@UAGJPAUHWND__@@PAUIContextMenuCB@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@IPBQBU_ITEMID_CHILD@@PAUIUnknown@@IPBQAUHKEY__@@@Z @ 0x69A76620 (-Initialize@CDefFolderMenu@@UAGJPAUHWND__@@PAUIContextMenuCB@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIShell.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateDataObject@24 @ 0x698B2F30 (_SHCreateDataObject@24.c)
 *     _SHGetUIObjectOfItem@20 @ 0x69900548 (_SHGetUIObjectOfItem@20.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _CloneIDListArray@16 @ 0x69957B7D (_CloneIDListArray@16.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __thiscall CDefFolderMenu::Initialize(CDefFolderMenu *this, const struct DEFCONTEXTMENU *a2)
{
  IShellFolder *psf; // ecx
  IContextMenuCB *pcmcb; // ecx
  IUnknown *v5; // eax
  HANDLE ProcessHeap; // eax
  IUnknown *punkAssociationInfo; // ecx
  void *v8; // ecx
  int v9; // esi
  HRESULT v10; // eax
  int v11; // ecx
  int v12; // eax
  HDSA v13; // eax
  HDSA v14; // eax
  UINT cKeys; // eax
  unsigned int v16; // ecx
  HKEY v17; // edx
  LSTATUS v18; // eax
  bool v19; // sf
  void *v21; // ecx
  SIZE_T v22; // [esp-4h] [ebp-38h]
  struct _ITEMIDLIST_RELATIVE **v23; // [esp+4h] [ebp-30h]
  _BYTE v24[12]; // [esp+14h] [ebp-20h] BYREF
  void *lpMem; // [esp+20h] [ebp-14h]
  unsigned int v26; // [esp+24h] [ebp-10h]
  int v27; // [esp+30h] [ebp-4h]

  *((_DWORD *)this + 20) = a2->hwnd;
  psf = a2->psf;
  *((_DWORD *)this + 19) = psf;
  if ( psf )
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))psf->lpVtbl->AddRef)(
      psf->lpVtbl->AddRef,
      psf);
  pcmcb = a2->pcmcb;
  *((_DWORD *)this + 15) = pcmcb;
  if ( a2->pcmcb )
  {
    ((void (__thiscall *)(ULONG (__stdcall *)(IContextMenuCB *), IContextMenuCB *))pcmcb->lpVtbl->AddRef)(
      pcmcb->lpVtbl->AddRef,
      pcmcb);
    v5 = (IUnknown *)*((_DWORD *)this + 15);
  }
  else
  {
    LODWORD(v22) = 8;
    ProcessHeap = GetProcessHeap();
    v5 = (IUnknown *)HeapAlloc(ProcessHeap, 8u, v22);
    if ( !v5 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v24);
      _CxxThrowException(v21, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    lpMem = v5;
    v27 = -1;
    v5->__vftable = (IUnknown_vtbl *)&CDefFolderMenuCallback::`vftable';
    v5[1].__vftable = (IUnknown_vtbl *)1;
    *((_DWORD *)this + 15) = v5;
  }
  IUnknown_SetSite(v5, *((IUnknown **)this + 35));
  (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, _DWORD, _DWORD))(**((_DWORD **)this + 15) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 15) + 12),
    *((_DWORD *)this + 15),
    *((_DWORD *)this + 19),
    *((_DWORD *)this + 20),
    0,
    3,
    0,
    0);
  punkAssociationInfo = a2->punkAssociationInfo;
  if ( punkAssociationInfo )
  {
    ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, char *))punkAssociationInfo->QueryInterface)(
      punkAssociationInfo->QueryInterface,
      punkAssociationInfo,
      &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
      (char *)this + 136);
  }
  else if ( !a2->cKeys )
  {
    v8 = (void *)*((_DWORD *)this + 19);
    if ( v8 )
    {
      if ( a2->cidl )
        SHGetUIObjectOfItem(v8, 0, (int)&_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, (int)this + 136);
    }
  }
  v9 = CloneIDListArray(a2->cidl, a2->apidl, (char *)this + 132, (char *)this + 128);
  if ( v9 >= 0 )
  {
    if ( a2->pidlFolder )
    {
      v10 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)HIDWORD(v22), v23);
    }
    else
    {
      if ( !*((_DWORD *)this + 19) )
        goto LABEL_19;
      v10 = SHGetIDListFromObject(*((IUnknown **)this + 19), (LPITEMIDLIST *)this + 31);
    }
    v9 = v10;
LABEL_19:
    if ( v9 >= 0 )
    {
      if ( *((_DWORD *)this + 33) )
      {
        v11 = *((_DWORD *)this + 19);
        if ( v11 )
        {
          v12 = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, GUID *, _DWORD, char *))(*(_DWORD *)v11 + 40))(
                  *(_DWORD *)(*(_DWORD *)v11 + 40),
                  v11,
                  *((_DWORD *)this + 20),
                  *((_DWORD *)this + 33),
                  *((_DWORD *)this + 32),
                  &_GUID_0000010e_0000_0000_c000_000000000046,
                  0,
                  (char *)this + 64);
          v9 = v12;
          if ( v12 == -2147467263 || v12 == -2147467262 )
            v9 = SHCreateDataObject(
                   *((LPCITEMIDLIST *)this + 31),
                   *((_DWORD *)this + 33),
                   *((LPCITEMIDLIST **)this + 32),
                   0,
                   &_GUID_0000010e_0000_0000_c000_000000000046,
                   (void **)this + 16);
        }
      }
      if ( v9 >= 0 )
      {
        v13 = DSA_Create(36, 4);
        *((_DWORD *)this + 29) = v13;
        if ( !v13 )
          v9 = -2147024882;
        if ( v9 >= 0 )
        {
          v14 = DSA_Create(16, 4);
          *((_DWORD *)this + 30) = v14;
          if ( !v14 )
            v9 = -2147024882;
          if ( v9 >= 0 && a2->aKeys )
          {
            cKeys = a2->cKeys;
            lpMem = (void *)cKeys;
            if ( cKeys >= 0x40 )
            {
              cKeys = 64;
              lpMem = (void *)64;
            }
            v16 = 0;
            v26 = 0;
            if ( cKeys )
            {
              do
              {
                v17 = a2->aKeys[v16];
                if ( v17 )
                {
                  v18 = RegOpenKeyExW(v17, 0, 0, 0x20019u, (PHKEY)this + *((_DWORD *)this + 36) + 37);
                  v9 = v18;
                  v19 = v18 < 0;
                  if ( v18 > 0 )
                  {
                    v9 = (unsigned __int16)v18 | 0x80070000;
                    v19 = 1;
                  }
                  v16 = v26;
                  if ( !v19 )
                    ++*((_DWORD *)this + 36);
                }
                v26 = ++v16;
              }
              while ( v16 < (unsigned int)lpMem );
            }
          }
        }
      }
    }
  }
  return v9;
}
