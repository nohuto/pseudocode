/*
 * XREFs of ?GetCandidates@CFileSource@@QAEJPBGW4GCF_FLAGS@@PAHPAPAVCWallpaperCollection@@@Z @ 0x69CF955C
 * Callers:
 *     ?_GetNextWallpaper@CSlideshowWorker@@AAEJPBGPAGK@Z @ 0x69CF87E7 (-_GetNextWallpaper@CSlideshowWorker@@AAEJPBGPAGK@Z.c)
 * Callees:
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QAEJPAU_ITEMIDLIST_ABSOLUTE@@PAH@Z @ 0x69CF944B (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QAEJPAU_ITEMIDLIST.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEKXZ @ 0x69CF9943 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEKXZ.c)
 *     ?_GetAllCandidates@CFileSource@@AAEJPAPAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x69CF9DC3 (-_GetAllCandidates@CFileSource@@AAEJPAPAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUT.c)
 *     ?_GetCandidateFilePosition@CFileSource@@AAEJPBGPAK@Z @ 0x69CF9F18 (-_GetCandidateFilePosition@CFileSource@@AAEJPBGPAK@Z.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SGJKPAPAV1@@Z @ 0x69CFA643 (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SGJKPAPAV1@@Z.c)
 *     ?s_CreateInstance@CWallpaperCollection@@SGJPAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@PAPAV1@@Z @ 0x69CFA6AB (-s_CreateInstance@CWallpaperCollection@@SGJPAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_AB.c)
 */

int __thiscall CFileSource::GetCandidates(HDPA **this, unsigned __int16 *a2, char a3, _DWORD *a4, _DWORD *a5)
{
  unsigned int v5; // edi
  int AllCandidates; // esi
  int CandidateFilePosition; // eax
  unsigned int v8; // ebx
  unsigned int v9; // eax
  const ITEMIDLIST *Ptr; // eax
  LPITEMIDLIST v11; // eax
  int v12; // ecx
  INT_PTR v14; // [esp-4h] [ebp-24h]
  LPITEMIDLIST pv; // [esp+Ch] [ebp-14h]
  LPVOID lpMem; // [esp+14h] [ebp-Ch] BYREF
  LPVOID v18; // [esp+18h] [ebp-8h] BYREF
  unsigned int v19; // [esp+1Ch] [ebp-4h] BYREF

  v5 = 0;
  *a5 = 0;
  if ( a4 )
    *a4 = 0;
  AllCandidates = CFileSource::_GetAllCandidates((CFileSource *)this, (int)&v18);
  if ( AllCandidates >= 0 )
  {
    if ( a2 )
    {
      CandidateFilePosition = CFileSource::_GetCandidateFilePosition((CFileSource *)this, a2, &v19);
      AllCandidates = CandidateFilePosition;
      if ( !CandidateFilePosition )
      {
        if ( *(_DWORD *)v18 )
          v8 = **(_DWORD **)v18;
        else
          v8 = 0;
        AllCandidates = CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(v8 - v19, &lpMem);
        if ( AllCandidates >= 0 )
        {
          if ( (a3 & 1) != 0 )
          {
            if ( (a3 & 2) == 0 )
              v8 = v19;
          }
          else
          {
            if ( (a3 & 2) != 0 )
            {
              v9 = v19;
              v5 = v19 + 1;
              goto LABEL_17;
            }
            v5 = v8;
          }
          v9 = v19;
          do
          {
LABEL_17:
            if ( v5 >= v8 )
              break;
            if ( v5 != v9 )
            {
              LODWORD(v14) = v5;
              Ptr = (const ITEMIDLIST *)DPA_GetPtr(*this[3], v14);
              if ( Ptr )
              {
                v11 = ILClone(Ptr);
                pv = v11;
                if ( v11 )
                {
                  AllCandidates = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyCoTaskMem>::AppendPtr(
                                    (HDPA *)lpMem,
                                    v11,
                                    v12);
                  if ( AllCandidates < 0 )
                    CoTaskMemFree(pv);
                }
              }
              else
              {
                AllCandidates = -2147467259;
              }
              v9 = v19;
            }
            ++v5;
          }
          while ( AllCandidates >= 0 );
          if ( AllCandidates >= 0 )
          {
            AllCandidates = CWallpaperCollection::s_CreateInstance(lpMem, a5);
            if ( AllCandidates >= 0 )
            {
              if ( a4 )
                *a4 = 1;
            }
          }
          CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(lpMem);
        }
LABEL_33:
        CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v18);
        return AllCandidates;
      }
      if ( CandidateFilePosition < 0 )
        goto LABEL_33;
    }
    AllCandidates = CWallpaperCollection::s_CreateInstance(v18, a5);
    goto LABEL_33;
  }
  return AllCandidates;
}
