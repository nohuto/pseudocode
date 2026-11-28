/*
 * XREFs of ?_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z @ 0x698B4697
 * Callers:
 *     ?OnContentsChanged@CPreviewThumbnailInner@@UAGJXZ @ 0x698B4500 (-OnContentsChanged@CPreviewThumbnailInner@@UAGJXZ.c)
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UAGJXZ @ 0x698B4530 (-LayoutInitialized@CPreviewThumbnailInner@@UAGJXZ.c)
 *     ?Notify@CPreviewThumbnailInner@@UAGJPBG@Z @ 0x698BBA00 (-Notify@CPreviewThumbnailInner@@UAGJPBG@Z.c)
 *     ?Invoke@CPreviewThumbnailInner@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x698ED9A0 (-Invoke@CPreviewThumbnailInner@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINF.c)
 *     ?OnEvent@CPreviewThumbnailInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BE9780 (-OnEvent@CPreviewThumbnailInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnFolderChanged@CPreviewThumbnailInner@@UAGJXZ @ 0x69BE97E0 (-OnFolderChanged@CPreviewThumbnailInner@@UAGJXZ.c)
 *     ?OnSelectedItemChanged@CPreviewThumbnailInner@@UAGJXZ @ 0x69BE9860 (-OnSelectedItemChanged@CPreviewThumbnailInner@@UAGJXZ.c)
 *     ?OnSelectionChanged@CPreviewThumbnailInner@@UAGJXZ @ 0x69BE98B0 (-OnSelectionChanged@CPreviewThumbnailInner@@UAGJXZ.c)
 *     ?OnTypeChange@CPreviewThumbnailInner@@UAGJPAUIFileDialog@@@Z @ 0x69BE98D0 (-OnTypeChange@CPreviewThumbnailInner@@UAGJPAUIFileDialog@@@Z.c)
 *     ?_UpdatePreviewThumbnail@CPreviewMetadataInner@@AAEXXZ @ 0x69BECD1F (-_UpdatePreviewThumbnail@CPreviewMetadataInner@@AAEXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsReadingPaneVisible@@YGHPAUIUnknown@@@Z @ 0x698B65DD (-IsReadingPaneVisible@@YGHPAUIUnknown@@@Z.c)
 *     ?IsPreviewPaneVisible@@YGHPAUIUnknown@@@Z @ 0x698B8095 (-IsPreviewPaneVisible@@YGHPAUIUnknown@@@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AAEJPAUIShellItemArray@@HHH@Z @ 0x698CE6A2 (-_SetAndFetch@CPreviewThumbnailInner@@AAEJPAUIShellItemArray@@HHH@Z.c)
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YGJPAUIUnknown@@PAK@Z @ 0x698F3251 (-IUnknown_GetCurrentBrowserProgressSession@@YGJPAUIUnknown@@PAK@Z.c)
 *     ?_GetSaveDialogThumbnailTarget@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698F8773 (-_GetSaveDialogThumbnailTarget@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetMaxImageCount@CPreviewThumbnailInner@@AAEHXZ @ 0x69BE9B70 (-_GetMaxImageCount@CPreviewThumbnailInner@@AAEHXZ.c)
 *     ?_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AAEJABUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z @ 0x69BE9DBA (-_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AAEJABUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z.c)
 */

HRESULT __thiscall CPreviewThumbnailInner::_UpdateItems(CPreviewThumbnailInner *this, int a2, int a3)
{
  HRESULT WorkItem; // esi
  _DWORD **v6; // ecx
  int v7; // edi
  int v8; // edi
  int *v9; // esi
  int *v10; // esi
  struct IUnknown *v11; // [esp+0h] [ebp-70h]
  unsigned int *v12; // [esp+4h] [ebp-6Ch]
  int v13; // [esp+10h] [ebp-60h]
  _DWORD v14[4]; // [esp+14h] [ebp-5Ch] BYREF
  int v16; // [esp+28h] [ebp-48h]
  int v17; // [esp+2Ch] [ebp-44h]
  int v18; // [esp+30h] [ebp-40h]
  int v19; // [esp+34h] [ebp-3Ch]
  CPreviewThumbnailInner *v20; // [esp+38h] [ebp-38h]
  struct IShellItemArray *v21; // [esp+3Ch] [ebp-34h]
  int MaxImageCount; // [esp+40h] [ebp-30h]
  LPVOID pv; // [esp+44h] [ebp-2Ch] BYREF
  void *v24; // [esp+48h] [ebp-28h] BYREF
  _BYTE v25[4]; // [esp+4Ch] [ebp-24h] BYREF
  LPITEMIDLIST ppidl; // [esp+50h] [ebp-20h] BYREF
  void *ppvOut; // [esp+54h] [ebp-1Ch] BYREF
  struct IShellItemArray *v28[5]; // [esp+58h] [ebp-18h] BYREF
  int v29; // [esp+6Ch] [ebp-4h]

  if ( !*((_DWORD *)this + 46) )
  {
    if ( *((_DWORD *)this + 52) )
    {
      if ( IsReadingPaneVisible(v11) )
        goto LABEL_8;
      if ( *((_DWORD *)this + 52) )
      {
LABEL_5:
        *((_DWORD *)this + 44) = 1;
        return 0;
      }
    }
    if ( !IsPreviewPaneVisible(v11) )
      goto LABEL_5;
  }
LABEL_8:
  v6 = (_DWORD **)*((_DWORD *)this + 57);
  if ( v6 )
  {
    if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v6)(
           **v6,
           v6,
           &_GUID_b46d8745_436d_40be_8678_d564ec183b0b,
           &v24) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v24 + 12))(*(_DWORD *)(*(_DWORD *)v24 + 12), v24);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v24 + 8))(*(_DWORD *)(*(_DWORD *)v24 + 8), v24);
    }
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 57) + 16))(
      *(_DWORD *)(**((_DWORD **)this + 57) + 16),
      *((_DWORD *)this + 57),
      0);
    Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>((char *)this + 228);
  }
  v28[0] = 0;
  v29 = 0;
  v7 = 0;
  v13 = 0;
  v24 = 0;
  pv = 0;
  if ( *((_DWORD *)this + 46) || _GetSaveDialogThumbnailTarget(v11, (struct _ITEMIDLIST_ABSOLUTE **)v12) < 0 )
  {
    ppvOut = 0;
    LOBYTE(v29) = 1;
    WorkItem = IUnknown_QueryService(
                 *((IUnknown **)this + 35),
                 &IID_IFolderView,
                 &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                 &ppvOut);
    if ( WorkItem >= 0 )
    {
      v8 = *((_DWORD *)this + 52) != 0 ? 1 : -2147483647;
      if ( (*(int (__thiscall **)(_DWORD, void *, int, _BYTE *))(*(_DWORD *)ppvOut + 28))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 28),
             ppvOut,
             v8,
             v25) >= 0
        && (*(int (__thiscall **)(_DWORD, void *, int, GUID *, struct IShellItemArray **))(*(_DWORD *)ppvOut + 32))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 32),
             ppvOut,
             v8,
             &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             v28) >= 0 )
      {
        IUnknown_GetCurrentBrowserProgressSession(v11, v12);
        v9 = TOID_VerticalDevirtualizeSelectionTask;
        v14[0] = ppidl;
        v14[1] = a2;
        v14[2] = a3;
        v14[3] = *((_DWORD *)this + 45);
        if ( !*((_DWORD *)this + 52) )
          v9 = TOID_HorizontalDevirtualizeSelectionTask;
        v16 = *v9;
        v10 = v9 + 1;
        v17 = *v10++;
        v18 = *v10;
        v19 = v10[1];
        v20 = this;
        v21 = v28[0];
        MaxImageCount = CPreviewThumbnailInner::_GetMaxImageCount(this);
        WorkItem = CPreviewThumbnailInner::_QueueUpFetchWorkItem(
                     this,
                     (const struct SELECTION_DEVIRTUALIZATION_PARAMS *)v14);
        if ( WorkItem >= 0 )
        {
          v7 = 1;
          goto LABEL_17;
        }
      }
      else
      {
        v13 = 1;
        WorkItem = SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
        if ( WorkItem >= 0 )
        {
          WorkItem = STORAGE_SHCreateShellItemArrayFromIDLists(1, &ppidl, v28);
          CoTaskMemFree(ppidl);
        }
      }
      v7 = (int)v24;
    }
LABEL_17:
    LOBYTE(v29) = 0;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
    goto LABEL_18;
  }
  WorkItem = STORAGE_SHCreateShellItemArrayFromIDLists(1, &pv, v28);
  CoTaskMemFree(pv);
LABEL_18:
  if ( WorkItem >= 0 && !v7 )
    WorkItem = CPreviewThumbnailInner::_SetAndFetch(this, v28[0], v13, a2, a3);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v28);
  return WorkItem;
}
