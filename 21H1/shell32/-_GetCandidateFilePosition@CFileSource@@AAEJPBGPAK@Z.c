/*
 * XREFs of ?_GetCandidateFilePosition@CFileSource@@AAEJPBGPAK@Z @ 0x69CF9F18
 * Callers:
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AAE_NXZ @ 0x69CF89AA (-_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AAE_NXZ.c)
 *     ?GetCandidates@CFileSource@@QAEJPBGW4GCF_FLAGS@@PAHPAPAVCWallpaperCollection@@@Z @ 0x69CF955C (-GetCandidates@CFileSource@@QAEJPBGW4GCF_FLAGS@@PAHPAPAVCWallpaperCollection@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEKXZ @ 0x69CF9943 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEKXZ.c)
 *     ?_GetAllCandidates@CFileSource@@AAEJPAPAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x69CF9DC3 (-_GetAllCandidates@CFileSource@@AAEJPAPAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUT.c)
 */

int __userpurge CFileSource::_GetCandidateFilePosition@<eax>(
        CFileSource *this@<ecx>,
        int a2@<edi>,
        const unsigned __int16 *pszPath,
        unsigned int *a4)
{
  int AllCandidates; // ebx
  HDPA *v5; // ecx
  unsigned int v6; // edx
  char v7; // al
  unsigned int v8; // edi
  const ITEMIDLIST *Ptr; // eax
  unsigned int *v10; // eax
  INT_PTR v12; // [esp-10h] [ebp-28h]
  int v13; // [esp+0h] [ebp-18h] BYREF
  void *ppv; // [esp+4h] [ebp-14h] BYREF
  unsigned int v15; // [esp+8h] [ebp-10h]
  unsigned int *v16; // [esp+Ch] [ebp-Ch]
  void *v17; // [esp+10h] [ebp-8h] BYREF
  LPVOID lpMem; // [esp+14h] [ebp-4h] BYREF

  v16 = 0;
  if ( a4 )
    *a4 = 0;
  AllCandidates = CFileSource::_GetAllCandidates(this, &lpMem);
  if ( AllCandidates >= 0 )
  {
    AllCandidates = SHCreateItemFromParsingName(pszPath, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( AllCandidates >= 0 )
    {
      v5 = (HDPA *)lpMem;
      if ( *(_DWORD *)lpMem )
      {
        v6 = **(_DWORD **)lpMem;
        v7 = 0;
        v15 = v6;
      }
      else
      {
        v7 = 0;
        v6 = 0;
        v15 = 0;
      }
      HIDWORD(v12) = a2;
      v8 = 0;
      do
      {
        if ( v7 || v8 >= v6 )
          break;
        LODWORD(v12) = v8;
        Ptr = (const ITEMIDLIST *)DPA_GetPtr(*v5, v12);
        if ( Ptr )
        {
          AllCandidates = SHCreateItemFromIDList(Ptr, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v17);
          if ( AllCandidates >= 0 )
          {
            AllCandidates = (*(int (__thiscall **)(_DWORD, void *, void *, int, int *, _DWORD))(*(_DWORD *)ppv + 28))(
                              *(_DWORD *)(*(_DWORD *)ppv + 28),
                              ppv,
                              v17,
                              805306368,
                              &v13,
                              HIDWORD(v12));
            if ( AllCandidates >= 0 && !v13 )
            {
              v10 = a4;
              if ( a4 )
                *a4 = v8;
              LOBYTE(v10) = 1;
              v16 = v10;
            }
            HIDWORD(v12) = v17;
            (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8));
          }
        }
        else
        {
          AllCandidates = -2147467259;
        }
        v7 = (char)v16;
        ++v8;
        v5 = (HDPA *)lpMem;
        v6 = v15;
      }
      while ( AllCandidates >= 0 );
      if ( AllCandidates >= 0 )
        AllCandidates = v7 == 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release((volatile signed __int32 *)lpMem);
  }
  return AllCandidates;
}
