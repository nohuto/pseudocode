/*
 * XREFs of ?IsReadingPaneVisible@@YGHPAUIUnknown@@@Z @ 0x698B65DD
 * Callers:
 *     ?_Update@CReadingPaneModuleInner@@IAEJXZ @ 0x698B3FE2 (-_Update@CReadingPaneModuleInner@@IAEJXZ.c)
 *     ?_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z @ 0x698B4697 (-_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z.c)
 *     ?Notify@CPreviewThumbnailInner@@UAGJPBG@Z @ 0x698BBA00 (-Notify@CPreviewThumbnailInner@@UAGJPBG@Z.c)
 *     ?Notify@CReadingPaneModuleInner@@UAGJPBG@Z @ 0x698BBC30 (-Notify@CReadingPaneModuleInner@@UAGJPBG@Z.c)
 *     ?OnSelectedItemChanged@CPreviewThumbnailInner@@UAGJXZ @ 0x69BE9860 (-OnSelectedItemChanged@CPreviewThumbnailInner@@UAGJXZ.c)
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UAGJXZ @ 0x69BEE920 (-Dispatch@CReadingPaneHostUpdateWorkItem@@UAGJXZ.c)
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UAGJXZ @ 0x69BEEAE0 (-Dispatch@CReadingPaneUpdateWorkItem@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall IsReadingPaneVisible(IUnknown *this)
{
  BOOL v1; // edi
  BOOL value; // [esp+4h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(
         this,
         &_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ReadingPaneSizer_Visible", &value) >= 0 )
      v1 = value;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v1;
}
