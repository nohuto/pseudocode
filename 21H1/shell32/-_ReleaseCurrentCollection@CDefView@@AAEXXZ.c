/*
 * XREFs of ?_ReleaseCurrentCollection@CDefView@@AAEXXZ @ 0x69949A10
 * Callers:
 *     ?_DestroyView@CDefView@@AAEJH@Z @ 0x69901063 (-_DestroyView@CDefView@@AAEJH@Z.c)
 *     ?_SetItemCollection@CDefView@@AAEJPAUIItemCollection@@IW4UPDATE_FLAGS@@PAVCEventResult@@@Z @ 0x69948CFB (-_SetItemCollection@CDefView@@AAEJPAUIItemCollection@@IW4UPDATE_FLAGS@@PAVCEventResult@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_FireCountDoneEnd@CDefView@@AAEXXZ @ 0x6994B252 (-_FireCountDoneEnd@CDefView@@AAEXXZ.c)
 *     ?Release@CDefViewSink@@UAGKXZ @ 0x69963570 (-Release@CDefViewSink@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _McTemplateU0zppqq_EtwEventWriteTransfer@28 @ 0x69A52944 (_McTemplateU0zppqq_EtwEventWriteTransfer@28.c)
 */

void __thiscall CDefView::_ReleaseCurrentCollection(CDefView *this)
{
  int v2; // eax
  CDefViewSink *v3; // eax
  IUnknown **v4; // ebx
  _DWORD **v5; // ecx
  int v6; // ecx
  void *v7[5]; // [esp+10h] [ebp-14h] BYREF

  SafeRelease<IFolderFilter>((int *)this + 161);
  SafeRelease<IFolderFilter>((int *)this + 162);
  v2 = *((_DWORD *)this + 198);
  if ( v2 )
  {
    *(_DWORD *)(v2 + 12) = 0;
    *(_DWORD *)(v2 + 16) = 0;
  }
  v3 = (CDefViewSink *)*((_DWORD *)this + 198);
  *((_DWORD *)this + 198) = 0;
  if ( v3 )
    CDefViewSink::Release(v3);
  v4 = (IUnknown **)((char *)this + 788);
  v5 = (_DWORD **)*((_DWORD *)this + 197);
  if ( v5 )
  {
    v7[0] = 0;
    v7[4] = 0;
    if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v5)(
           **v5,
           v5,
           &_GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           v7) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v7[0] + 12))(
        *(_DWORD *)(*(_DWORD *)v7[0] + 12),
        v7[0],
        0);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0zppqq_EtwEventWriteTransfer(v6, (char)*v4, *((_DWORD *)this + 198), *((_DWORD *)this + 199), 0);
    ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD))(*v4)->__vftable[5].QueryInterface)(
      (*v4)->__vftable[5].QueryInterface,
      *v4,
      *((_DWORD *)this + 199));
    IUnknown_SetSite(*v4, 0);
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 197);
    CDefView::_FireCountDoneEnd(this);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
  }
}
