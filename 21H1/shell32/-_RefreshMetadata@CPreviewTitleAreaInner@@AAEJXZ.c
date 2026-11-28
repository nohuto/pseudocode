/*
 * XREFs of ?_RefreshMetadata@CPreviewTitleAreaInner@@AAEJXZ @ 0x698F71BA
 * Callers:
 *     ?Notify@CPreviewTitleAreaInner@@UAGJPBG@Z @ 0x698BC0C0 (-Notify@CPreviewTitleAreaInner@@UAGJPBG@Z.c)
 *     ?OnContentsChanged@CPreviewTitleAreaInner@@UAGJXZ @ 0x698F7180 (-OnContentsChanged@CPreviewTitleAreaInner@@UAGJXZ.c)
 *     ?OnFolderChanged@CPreviewTitleAreaInner@@UAGJXZ @ 0x69BED540 (-OnFolderChanged@CPreviewTitleAreaInner@@UAGJXZ.c)
 *     ?OnSelectionChanged@CPreviewTitleAreaInner@@UAGJXZ @ 0x69BED560 (-OnSelectionChanged@CPreviewTitleAreaInner@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsPreviewPaneVisible@@YGHPAUIUnknown@@@Z @ 0x698B8095 (-IsPreviewPaneVisible@@YGHPAUIUnknown@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetShellItemArray@@YGJPAUIFolderView@@PAPAUIShellItemArray@@PAK2@Z @ 0x69BEAA4A (-GetShellItemArray@@YGJPAUIFolderView@@PAPAUIShellItemArray@@PAK2@Z.c)
 *     ?_IsDifferentSelection@CPreviewTitleAreaInner@@AAE_NPAUIShellItemArray@@KK@Z @ 0x69BEE3BE (-_IsDifferentSelection@CPreviewTitleAreaInner@@AAE_NPAUIShellItemArray@@KK@Z.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AAEJPAUIShellItemArray@@KK@Z @ 0x69BEE4EC (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AAEJPAUIShellItemArray@@KK@Z.c)
 */

HRESULT __thiscall CPreviewTitleAreaInner::_RefreshMetadata(IUnknown **this)
{
  HRESULT ShellItemArray; // ebx
  _DWORD *v4; // esi
  IUnknown *v5; // ecx
  char IsDifferentSelection; // al
  struct IShellItemArray *v7; // edx
  struct IFolderViewVtbl *lpVtbl; // ecx
  unsigned int *v9; // [esp+0h] [ebp-40h]
  unsigned int *v10; // [esp+4h] [ebp-3Ch]
  struct IFolderView v11; // [esp+10h] [ebp-30h] BYREF
  struct IShellItemArray *v12; // [esp+14h] [ebp-2Ch] BYREF
  void *ppvOut; // [esp+18h] [ebp-28h] BYREF
  IUnknown *punk; // [esp+1Ch] [ebp-24h] BYREF
  _BYTE v15[28]; // [esp+20h] [ebp-20h] BYREF
  int v16; // [esp+3Ch] [ebp-4h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, 1, v15);
  ShellItemArray = 0;
  if ( IsPreviewPaneVisible(this[35]) )
  {
    v4 = this + 38;
    v5 = this[38];
    if ( v5
      || (IUnknown_QueryService(
            this[35],
            &IID_ITrackEvents,
            &_GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
            (void **)this + 38),
          (v5 = this[38]) != 0) )
    {
      if ( !*((_BYTE *)this + 157) )
      {
        *((_BYTE *)this + 157) = 1;
        ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, const wchar_t *, _DWORD, _DWORD))v5->__vftable[1].QueryInterface)(
          v5->__vftable[1].QueryInterface,
          v5,
          L"PreviewTitleAreaInner",
          0,
          0);
        v4 = this + 38;
      }
    }
    ppvOut = 0;
    v16 = 0;
    ShellItemArray = IUnknown_QueryService(
                       this[35],
                       &IID_IFolderView,
                       &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                       &ppvOut);
    if ( ShellItemArray < 0 )
      goto LABEL_18;
    punk = 0;
    LOBYTE(v16) = 1;
    ShellItemArray = GetShellItemArray(&v11, &v12, v9, v10);
    if ( ShellItemArray >= 0 )
    {
      if ( *((_BYTE *)this + 156)
        || (IsDifferentSelection = CPreviewTitleAreaInner::_IsDifferentSelection(
                                     (CPreviewTitleAreaInner *)this,
                                     (struct IShellItemArray *)punk,
                                     (unsigned int)v11.lpVtbl,
                                     (unsigned int)v12),
            (*((_BYTE *)this + 156) = IsDifferentSelection) != 0) )
      {
        IUnknown_Set(this + 42, punk);
        v7 = v12;
        IsDifferentSelection = *((_BYTE *)this + 156);
        this[40] = (IUnknown *)v12;
      }
      else
      {
        v7 = v12;
      }
      lpVtbl = v11.lpVtbl;
      this[41] = (IUnknown *)v11.lpVtbl;
      if ( IsDifferentSelection )
        CPreviewTitleAreaInner::_QueueUpExtractionWorkItem(
          (CPreviewTitleAreaInner *)this,
          (struct IShellItemArray *)punk,
          (unsigned int)lpVtbl,
          (unsigned int)v7);
    }
    LOBYTE(v16) = 0;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&punk);
    if ( ShellItemArray < 0 )
LABEL_18:
      CPreviewTitleAreaInner::_QueueUpExtractionWorkItem((CPreviewTitleAreaInner *)this, 0, 0, 0);
    if ( *v4
      && *((_BYTE *)this + 157)
      && (*(int (__thiscall **)(_DWORD, _DWORD, const wchar_t *, _DWORD, int))(*(_DWORD *)*v4 + 12))(
           *(_DWORD *)(*(_DWORD *)*v4 + 12),
           *v4,
           L"PreviewTitleAreaInner",
           0,
           1) >= 0 )
    {
      *((_BYTE *)this + 157) = 0;
    }
    *((_BYTE *)this + 156) = 0;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
  }
  return ShellItemArray;
}
