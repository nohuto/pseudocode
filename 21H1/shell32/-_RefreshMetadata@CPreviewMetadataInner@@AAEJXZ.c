/*
 * XREFs of ?_RefreshMetadata@CPreviewMetadataInner@@AAEJXZ @ 0x698F3195
 * Callers:
 *     ?Notify@CPreviewMetadataInner@@UAGJPBG@Z @ 0x698BBD80 (-Notify@CPreviewMetadataInner@@UAGJPBG@Z.c)
 *     ?OnContentsChanged@CPreviewMetadataInner@@UAGJXZ @ 0x698F3160 (-OnContentsChanged@CPreviewMetadataInner@@UAGJXZ.c)
 *     ?OnEvent@CPreviewMetadataInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BEAB80 (-OnEvent@CPreviewMetadataInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnFolderChanged@CPreviewMetadataInner@@UAGJXZ @ 0x69BEAD00 (-OnFolderChanged@CPreviewMetadataInner@@UAGJXZ.c)
 *     ?OnInput@CPreviewMetadataInner@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69BEAD20 (-OnInput@CPreviewMetadataInner@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 *     ?OnSelectedItemChanged@CPreviewMetadataInner@@UAGJXZ @ 0x69BEADA0 (-OnSelectedItemChanged@CPreviewMetadataInner@@UAGJXZ.c)
 *     ?OnSelectionChanged@CPreviewMetadataInner@@UAGJXZ @ 0x69BEADC0 (-OnSelectionChanged@CPreviewMetadataInner@@UAGJXZ.c)
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AAEXPAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PBGH@Z @ 0x69BEC519 (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AAEXPAVCMetadataElement@@W4REASON@MetadataIn.c)
 *     ?_Persist@CPreviewMetadataInner@@IAEXXZ @ 0x69BEC73E (-_Persist@CPreviewMetadataInner@@IAEXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsPreviewPaneVisible@@YGHPAUIUnknown@@@Z @ 0x698B8095 (-IsPreviewPaneVisible@@YGHPAUIUnknown@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetShellItemArray@@YGJPAUIFolderView@@PAPAUIShellItemArray@@PAK2@Z @ 0x69BEAA4A (-GetShellItemArray@@YGJPAUIFolderView@@PAPAUIShellItemArray@@PAK2@Z.c)
 *     ?_FillPreviewPane@CPreviewMetadataInner@@AAEJPAUIShellItemArray@@KK@Z @ 0x69BEBF7D (-_FillPreviewPane@CPreviewMetadataInner@@AAEJPAUIShellItemArray@@KK@Z.c)
 *     ?_IsDifferentSelection@CPreviewMetadataInner@@AAEHPAUIShellItemArray@@KK@Z @ 0x69BEC3E9 (-_IsDifferentSelection@CPreviewMetadataInner@@AAEHPAUIShellItemArray@@KK@Z.c)
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AAEXW4PREVIEWMETADATA_MODE@1@@Z @ 0x69BECCC6 (-_SetItemsShowingMode@CPreviewMetadataInner@@AAEXW4PREVIEWMETADATA_MODE@1@@Z.c)
 */

HRESULT __thiscall CPreviewMetadataInner::_RefreshMetadata(CPreviewMetadataInner *this)
{
  HRESULT ShellItemArray; // ebx
  int v4; // ecx
  struct IFolderViewVtbl *lpVtbl; // esi
  int IsDifferentSelection; // eax
  struct IShellItemArray *v7; // ecx
  int v8; // eax
  unsigned int *v9; // [esp+0h] [ebp-40h]
  unsigned int *v10; // [esp+4h] [ebp-3Ch]
  IFolderView v11; // [esp+10h] [ebp-30h] BYREF
  struct IShellItemArray *v12; // [esp+14h] [ebp-2Ch] BYREF
  void *ppvOut; // [esp+18h] [ebp-28h] BYREF
  IUnknown *punk; // [esp+1Ch] [ebp-24h] BYREF
  _BYTE v15[28]; // [esp+20h] [ebp-20h] BYREF
  int v16; // [esp+3Ch] [ebp-4h]

  ShellItemArray = 0;
  if ( IsPreviewPaneVisible(*((IUnknown **)this + 35)) )
  {
    if ( *((_DWORD *)this + 40) )
    {
      *((_DWORD *)this + 47) = 1;
      ShellItemArray = -2147467259;
    }
    else
    {
      v4 = *((_DWORD *)this + 50);
      if ( v4
        || (IUnknown_QueryService(
              *((IUnknown **)this + 35),
              &IID_ITrackEvents,
              &_GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
              (void **)this + 50),
            (v4 = *((_DWORD *)this + 50)) != 0) )
      {
        if ( !*((_DWORD *)this + 52) )
        {
          *((_DWORD *)this + 52) = 1;
          (*(void (__thiscall **)(_DWORD, int, const wchar_t *, _DWORD, _DWORD))(*(_DWORD *)v4 + 12))(
            *(_DWORD *)(*(_DWORD *)v4 + 12),
            v4,
            L"PreviewMetadataInner",
            0,
            0);
        }
      }
      *((_DWORD *)this + 47) = 0;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(v4, 1, v15);
      ppvOut = 0;
      v16 = 0;
      ShellItemArray = IUnknown_QueryService(
                         *((IUnknown **)this + 35),
                         &IID_IFolderView,
                         &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                         &ppvOut);
      if ( ShellItemArray < 0 )
        goto LABEL_20;
      punk = 0;
      LOBYTE(v16) = 1;
      ShellItemArray = GetShellItemArray(&v11, &v12, v9, v10);
      if ( ShellItemArray >= 0 )
      {
        lpVtbl = v11.lpVtbl;
        if ( *((_DWORD *)this + 54)
          || (IsDifferentSelection = CPreviewMetadataInner::_IsDifferentSelection(
                                       this,
                                       (struct IShellItemArray *)punk,
                                       (unsigned int)v11.lpVtbl,
                                       (unsigned int)v12),
              (*((_DWORD *)this + 54) = IsDifferentSelection) != 0) )
        {
          CPreviewMetadataInner::_SetItemsShowingMode(this, 0);
          IUnknown_Set((IUnknown **)this + 42, punk);
          v7 = v12;
          IsDifferentSelection = *((_DWORD *)this + 54);
          *((_DWORD *)this + 43) = v12;
        }
        else
        {
          v7 = v12;
        }
        *((_DWORD *)this + 44) = lpVtbl;
        if ( IsDifferentSelection || !*((_DWORD *)this + 38) )
          CPreviewMetadataInner::_FillPreviewPane(
            this,
            (struct IShellItemArray *)punk,
            (unsigned int)lpVtbl,
            (unsigned int)v7);
      }
      LOBYTE(v16) = 0;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&punk);
      if ( ShellItemArray < 0 )
LABEL_20:
        CPreviewMetadataInner::_FillPreviewPane(this, 0, 0, 0);
      v16 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
    }
    v8 = *((_DWORD *)this + 50);
    if ( v8 && *((_DWORD *)this + 52) )
    {
      (*(void (__thiscall **)(_DWORD, int, const wchar_t *, _DWORD, int))(*(_DWORD *)v8 + 12))(
        *(_DWORD *)(*(_DWORD *)v8 + 12),
        v8,
        L"PreviewMetadataInner",
        0,
        1);
      *((_DWORD *)this + 52) = 0;
    }
    *((_DWORD *)this + 54) = 0;
  }
  return ShellItemArray;
}
