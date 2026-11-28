/*
 * XREFs of ?s_CreateFromShellItems@CFileSource@@SGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@PAPAV1@@Z @ 0x69CFA49F
 * Callers:
 *     ?s_CreateFromShellItemArray@CFileSource@@SGJPAUIShellItemArray@@PAPAV1@@Z @ 0x69CFA369 (-s_CreateFromShellItemArray@CFileSource@@SGJPAUIShellItemArray@@PAPAV1@@Z.c)
 *     ?s_LoadFromProfile@CFileSource@@SGJPAUICachedPrivateProfile@@PAPAV1@@Z @ 0x69CFA79E (-s_LoadFromProfile@CFileSource@@SGJPAUICachedPrivateProfile@@PAPAV1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QAEJPAU_ITEMIDLIST_ABSOLUTE@@PAH@Z @ 0x69CF944B (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QAEJPAU_ITEMIDLIST.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEKXZ @ 0x69CF9943 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEKXZ.c)
 *     ?Release@CFileSource@@QAEKXZ @ 0x69CF9982 (-Release@CFileSource@@QAEKXZ.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SGJKPAPAV1@@Z @ 0x69CFA643 (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SGJKPAPAV1@@Z.c)
 */

HRESULT __userpurge CFileSource::s_CreateFromShellItems@<eax>(
        void *a1@<edx>,
        const ITEMIDLIST *a2@<ecx>,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        struct IShellItemArray *a4,
        struct CFileSource **a5)
{
  volatile signed __int32 *v6; // eax
  volatile signed __int32 *v7; // ebx
  HRESULT appended; // edi
  LPITEMIDLIST v9; // eax
  HDPA *v10; // ebx
  char *v11; // eax
  int v12; // ecx
  volatile signed __int32 *v13; // ecx
  int v14; // eax
  void *ppv; // [esp+Ch] [ebp-20h] BYREF
  void *v17; // [esp+10h] [ebp-1Ch]
  volatile signed __int32 *v18; // [esp+14h] [ebp-18h]
  LPCITEMIDLIST pidl; // [esp+18h] [ebp-14h]
  IUnknown *punk; // [esp+1Ch] [ebp-10h] BYREF
  LPITEMIDLIST ppidl; // [esp+20h] [ebp-Ch] BYREF
  LPVOID lpMem; // [esp+24h] [ebp-8h] BYREF
  unsigned int v23; // [esp+28h] [ebp-4h] BYREF

  pidl = a2;
  v17 = a1;
  *(_DWORD *)a3 = 0;
  v6 = (volatile signed __int32 *)operator new(0x10u);
  v7 = v6;
  v18 = v6;
  if ( v6 )
  {
    *v6 = 1;
    *((_DWORD *)v6 + 1) = 0;
    *((_DWORD *)v6 + 2) = 0;
    *((_DWORD *)v6 + 3) = 0;
  }
  else
  {
    v7 = 0;
    v18 = 0;
  }
  if ( v7 )
  {
    v9 = ILClone(pidl);
    *((_DWORD *)v7 + 1) = v9;
    if ( v9 )
    {
      if ( a1 )
      {
        appended = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a1 + 28))(
                     *(_DWORD *)(*(_DWORD *)a1 + 28),
                     a1,
                     &v23);
        if ( appended >= 0 )
        {
          if ( !v23 )
          {
LABEL_28:
            if ( appended >= 0 )
            {
              _InterlockedIncrement(v7);
              *(_DWORD *)a3 = v7;
            }
            goto LABEL_32;
          }
          appended = SHCreateItemFromIDList(
                       *((LPCITEMIDLIST *)v7 + 1),
                       &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &ppv);
          if ( appended >= 0 )
          {
            appended = CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(v23, &lpMem);
            if ( appended >= 0 )
            {
              v10 = (HDPA *)lpMem;
              v11 = 0;
              pidl = 0;
              do
              {
                if ( (unsigned int)v11 >= v23 )
                  break;
                appended = (*(int (__thiscall **)(_DWORD, void *, char *, IUnknown **))(*(_DWORD *)v17 + 32))(
                             *(_DWORD *)(*(_DWORD *)v17 + 32),
                             v17,
                             v11,
                             &punk);
                if ( appended >= 0 )
                {
                  appended = SHGetIDListFromObject(punk, &ppidl);
                  if ( appended >= 0 )
                  {
                    appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyCoTaskMem>::AppendPtr(v10, ppidl, v12);
                    if ( appended < 0 )
                      CoTaskMemFree(ppidl);
                  }
                  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(
                    punk->Release,
                    punk);
                }
                v11 = (char *)&pidl->mkid.cb + 1;
                pidl = (LPCITEMIDLIST)((char *)pidl + 1);
              }
              while ( appended >= 0 );
              v7 = v18;
              v13 = (volatile signed __int32 *)lpMem;
              if ( appended >= 0 )
              {
                v14 = *(_DWORD *)lpMem ? **(_DWORD **)lpMem : 0;
                if ( v14 > 0 )
                {
                  *((_DWORD *)v18 + 2) = lpMem;
                  _InterlockedIncrement(v13 + 1);
                }
              }
              CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v13);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
            goto LABEL_28;
          }
        }
      }
      else
      {
        _InterlockedIncrement(v7);
        appended = 0;
        *(_DWORD *)a3 = v7;
      }
    }
    else
    {
      appended = -2147024882;
    }
LABEL_32:
    CFileSource::Release((CFileSource *)v7);
    return appended;
  }
  return -2147024882;
}
