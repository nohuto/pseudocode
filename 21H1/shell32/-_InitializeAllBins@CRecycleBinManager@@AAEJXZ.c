/*
 * XREFs of ?_InitializeAllBins@CRecycleBinManager@@AAEJXZ @ 0x69967A42
 * Callers:
 *     ?IsEmpty@CRecycleBinManager@@UAGJXZ @ 0x69917730 (-IsEmpty@CRecycleBinManager@@UAGJXZ.c)
 *     ?EnumItems@CRecycleBinManager@@UAGJKPAPAUIEnumRecycleItems@@@Z @ 0x69B98580 (-EnumItems@CRecycleBinManager@@UAGJKPAPAUIEnumRecycleItems@@@Z.c)
 *     ?GetItemCount@CRecycleBinManager@@UAGJPA_K@Z @ 0x69B986F0 (-GetItemCount@CRecycleBinManager@@UAGJPA_K@Z.c)
 *     ?GetRecycleBinAt@CRecycleBinManager@@UAGJJABU_GUID@@PAPAX@Z @ 0x69B98800 (-GetRecycleBinAt@CRecycleBinManager@@UAGJJABU_GUID@@PAPAX@Z.c)
 *     ?GetRecycleBinCount@CRecycleBinManager@@UAGJPAJ@Z @ 0x69B98860 (-GetRecycleBinCount@CRecycleBinManager@@UAGJPAJ@Z.c)
 *     ?GetUsedSpace@CRecycleBinManager@@UAGJPA_K@Z @ 0x69B988A0 (-GetUsedSpace@CRecycleBinManager@@UAGJPA_K@Z.c)
 *     ?PurgeAll@CRecycleBinManager@@UAGJPAUIFileOperation@@@Z @ 0x69B989F0 (-PurgeAll@CRecycleBinManager@@UAGJPAUIFileOperation@@@Z.c)
 *     ?PurgeItems@CRecycleBinManager@@UAGJPBGPAUIFileOperation@@@Z @ 0x69B98A60 (-PurgeItems@CRecycleBinManager@@UAGJPBGPAUIFileOperation@@@Z.c)
 *     ?RestoreItems@CRecycleBinManager@@UAGJPAUIShellItemArray@@PAUIFileOperation@@@Z @ 0x69B98D10 (-RestoreItems@CRecycleBinManager@@UAGJPAUIShellItemArray@@PAUIFileOperation@@@Z.c)
 *     ?_CompactInternal@CRecycleBinManager@@AAEJXZ @ 0x69B9903A (-_CompactInternal@CRecycleBinManager@@AAEJXZ.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AAEJXZ @ 0x699178A4 (-_EnsureVolumeRootRBs@CRecycleBinManager@@AAEJXZ.c)
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AAEJPAUIRecycleBin@@@Z @ 0x6991991D (-_CheckRegLastEnum@CRecycleBinManager@@AAEJPAUIRecycleBin@@@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AAEJXZ @ 0x69934EB0 (-_EnsureKnownFolderRBs@CRecycleBinManager@@AAEJXZ.c)
 */

HRESULT __thiscall CRecycleBinManager::_InitializeAllBins(CRecycleBinManager *this)
{
  HRESULT v2; // edi
  int Value; // eax
  struct _DPA *v4; // eax
  int v5; // ebx

  v2 = 1;
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_RECYCLEBINENUM);
  if ( !*((_DWORD *)this + 6) || Value > *((_DWORD *)this + 7) )
  {
    *((_DWORD *)this + 6) = 0;
    *((_DWORD *)this + 7) = Value;
    v4 = (struct _DPA *)*((_DWORD *)this + 12);
    if ( v4 )
      v5 = *(_DWORD *)v4;
    else
      v5 = 0;
    if ( v4 )
    {
      DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IRecycleBin>, 0);
      *((_DWORD *)this + 12) = 0;
    }
    if ( CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create((HDPA *)this + 12, v5) )
    {
      v2 = CRecycleBinManager::_EnsureVolumeRootRBs(this);
      if ( v2 >= 0 )
      {
        v2 = CRecycleBinManager::_EnsureKnownFolderRBs(this);
        if ( v2 >= 0 )
        {
          CRecycleBinManager::_CheckRegLastEnum(this, 0);
          *((_DWORD *)this + 6) = 1;
        }
      }
    }
    else
    {
      return -2147024882;
    }
  }
  return v2;
}
