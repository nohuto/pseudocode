/*
 * XREFs of ?_GetAllCandidates@CFileSource@@AAEJPAPAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x69CF9DC3
 * Callers:
 *     ?GetCandidates@CFileSource@@QAEJPBGW4GCF_FLAGS@@PAHPAPAVCWallpaperCollection@@@Z @ 0x69CF955C (-GetCandidates@CFileSource@@QAEJPBGW4GCF_FLAGS@@PAHPAPAVCWallpaperCollection@@@Z.c)
 *     ?_GetCandidateFilePosition@CFileSource@@AAEJPBGPAK@Z @ 0x69CF9F18 (-_GetCandidateFilePosition@CFileSource@@AAEJPBGPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CNamespaceWalkFilter@@QAE@PAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x69CF93E4 (--0CNamespaceWalkFilter@@QAE@PAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEKXZ @ 0x69CF9943 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEKXZ.c)
 *     ?Release@CNamespaceWalkFilter@@UAGKXZ @ 0x69CF99D0 (-Release@CNamespaceWalkFilter@@UAGKXZ.c)
 *     ?_GetShellFolder@CFileSource@@AAEJPAPAUIShellFolder@@@Z @ 0x69CFA041 (-_GetShellFolder@CFileSource@@AAEJPAPAUIShellFolder@@@Z.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SGJKPAPAV1@@Z @ 0x69CFA643 (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SGJKPAPAV1@@Z.c)
 */

HRESULT __thiscall CFileSource::_GetAllCandidates(CFileSource *this, _DWORD *a2)
{
  _DWORD *v2; // edx
  volatile signed __int32 *v4; // ecx
  int v6; // eax
  int v7; // eax
  HRESULT ShellFolder; // edi
  IDispatch *v9; // eax
  IDispatch *v10; // ecx
  volatile signed __int32 *v11; // ecx
  struct IShellFolder *v13; // [esp+Ch] [ebp-10h] BYREF
  LPVOID ppv; // [esp+10h] [ebp-Ch] BYREF
  CNamespaceWalkFilter *v15; // [esp+14h] [ebp-8h]
  LPVOID lpMem; // [esp+18h] [ebp-4h] BYREF

  v2 = a2;
  v4 = (volatile signed __int32 *)*((_DWORD *)this + 3);
  *a2 = 0;
  if ( v4 )
  {
    if ( *v4 ? **(_DWORD **)v4 : 0 )
    {
      *a2 = v4;
      _InterlockedIncrement(v4 + 1);
      return 0;
    }
  }
  *((_DWORD *)this + 3) = 0;
  if ( v4 )
  {
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v4);
    v2 = a2;
  }
  v6 = *((_DWORD *)this + 2);
  if ( v6 )
  {
    *((_DWORD *)this + 3) = v6;
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 4));
    v7 = *((_DWORD *)this + 3);
    *v2 = v7;
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 4));
    return 0;
  }
  ShellFolder = CFileSource::_GetShellFolder(this, &v13);
  if ( ShellFolder >= 0 )
  {
    ShellFolder = CoCreateInstance(&CLSID_NamespaceWalker, 0, 1u, &_GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
    if ( ShellFolder >= 0 )
    {
      if ( CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(64, &lpMem) < 0 )
      {
        ShellFolder = -2147024882;
      }
      else
      {
        v9 = (IDispatch *)operator new(0xCu);
        if ( v9 )
        {
          v10 = CNamespaceWalkFilter::CNamespaceWalkFilter(v9, (IDispatch_vtbl *)lpMem);
          v15 = (CNamespaceWalkFilter *)v10;
        }
        else
        {
          v10 = 0;
          v15 = 0;
        }
        if ( v10 )
        {
          ShellFolder = (*(int (__thiscall **)(_DWORD, LPVOID, struct IShellFolder *, int, _DWORD, IDispatch *))(*(_DWORD *)ppv + 12))(
                          *(_DWORD *)(*(_DWORD *)ppv + 12),
                          ppv,
                          v13,
                          263341,
                          0,
                          v10);
          if ( ShellFolder >= 0 )
          {
            v11 = (volatile signed __int32 *)lpMem;
            *a2 = lpMem;
            _InterlockedIncrement(v11 + 1);
            *((_DWORD *)this + 3) = v11;
            _InterlockedIncrement(v11 + 1);
          }
          CNamespaceWalkFilter::Release(v15);
        }
        else
        {
          ShellFolder = -2147024882;
        }
        CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release((volatile signed __int32 *)lpMem);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), struct IShellFolder *))v13->lpVtbl->Release)(
      v13->lpVtbl->Release,
      v13);
  }
  return ShellFolder;
}
