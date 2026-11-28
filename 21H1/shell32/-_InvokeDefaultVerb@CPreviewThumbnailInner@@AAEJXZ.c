/*
 * XREFs of ?_InvokeDefaultVerb@CPreviewThumbnailInner@@AAEJXZ @ 0x69BE9C30
 * Callers:
 *     ?OnInput@CPreviewThumbnailInner@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69BE9800 (-OnInput@CPreviewThumbnailInner@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_HasSelection@CPreviewThumbnailInner@@AAEHXZ @ 0x698B490E (-_HasSelection@CPreviewThumbnailInner@@AAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CPreviewThumbnailInner::_InvokeDefaultVerb(IUnknown **this)
{
  HRESULT Service; // esi
  void *ppvOut[5]; // [esp+10h] [ebp-14h] BYREF

  Service = -2147467259;
  if ( CPreviewThumbnailInner::_HasSelection((CPreviewThumbnailInner *)this) )
  {
    ppvOut[0] = 0;
    ppvOut[4] = 0;
    Service = IUnknown_QueryService(this[35], &IID_IFolderView, &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9, ppvOut);
    if ( Service >= 0 )
      Service = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)ppvOut[0] + 136))(
                  *(_DWORD *)(*(_DWORD *)ppvOut[0] + 136),
                  ppvOut[0],
                  0);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
  }
  return Service;
}
