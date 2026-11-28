/*
 * XREFs of ?Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UAGJXZ @ 0x69BE9560
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AAEJPAUIShellItemArray@@HHH@Z @ 0x698CE6A2 (-_SetAndFetch@CPreviewThumbnailInner@@AAEJPAUIShellItemArray@@HHH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_ClearCachedItemsOnShellItems@@YGXPAUIUnknown@@@Z @ 0x69BE9961 (-_ClearCachedItemsOnShellItems@@YGXPAUIUnknown@@@Z.c)
 *     ?_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AAEJABU_GUID@@PAPAX@Z @ 0x69BE99FF (-_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AAEJABU_GUID@@PAPAX@.c)
 */

int __thiscall CPreviewThumbnailDevirtualizeSelectionWorkItem::Dispatch(
        const struct _GUID *ecx0,
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this)
{
  int DevirtualizedSelection; // esi
  struct IUnknown *v4; // [esp+0h] [ebp-28h]
  void *v5; // [esp+10h] [ebp-18h] BYREF
  struct IShellItemArray *v6[4]; // [esp+14h] [ebp-14h] BYREF
  int v7; // [esp+24h] [ebp-4h]

  if ( *((_DWORD *)this + 19) )
  {
    v7 = 0;
    v5 = 0;
    if ( *((_DWORD *)this + 12) )
    {
      DevirtualizedSelection = CMarshaledInterface::_Unmarshal(
                                 (CPreviewThumbnailDevirtualizeSelectionWorkItem *)((char *)this + 48),
                                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 &v5,
                                 1);
      if ( DevirtualizedSelection >= 0 )
      {
        v6[0] = 0;
        LOBYTE(v7) = 1;
        DevirtualizedSelection = STORAGE_SHCreateShellItemArrayFromShellItem(
                                   (IShellItem *)v5,
                                   &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                   (void **)v6);
        if ( DevirtualizedSelection >= 0 )
          DevirtualizedSelection = CPreviewThumbnailInner::_SetAndFetch(
                                     *((struct tagSIZE **)this + 22),
                                     v6[0],
                                     0,
                                     *((_DWORD *)this + 16),
                                     *((_DWORD *)this + 17));
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
      }
    }
    else
    {
      DevirtualizedSelection = -2147467259;
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v5);
  }
  else
  {
    v6[0] = 0;
    v7 = 2;
    DevirtualizedSelection = CPreviewThumbnailDevirtualizeSelectionWorkItem::_GetDevirtualizedSelection(
                               this,
                               ecx0,
                               (void **)v6);
    if ( DevirtualizedSelection >= 0 )
    {
      DevirtualizedSelection = CPreviewThumbnailInner::_SetAndFetch(
                                 *((struct tagSIZE **)this + 22),
                                 v6[0],
                                 0,
                                 *((_DWORD *)this + 16),
                                 *((_DWORD *)this + 17));
      _ClearCachedItemsOnShellItems(v4);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
  }
  return DevirtualizedSelection;
}
