/*
 * XREFs of ?IsPreviewPaneVisible@@YGHPAUIUnknown@@@Z @ 0x698B8095
 * Callers:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z @ 0x698B4697 (-_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z.c)
 *     ?Notify@CPreviewThumbnailInner@@UAGJPBG@Z @ 0x698BBA00 (-Notify@CPreviewThumbnailInner@@UAGJPBG@Z.c)
 *     ?Notify@CPreviewMetadataInner@@UAGJPBG@Z @ 0x698BBD80 (-Notify@CPreviewMetadataInner@@UAGJPBG@Z.c)
 *     ?Notify@CPreviewTitleAreaInner@@UAGJPBG@Z @ 0x698BC0C0 (-Notify@CPreviewTitleAreaInner@@UAGJPBG@Z.c)
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AAEJXZ @ 0x698F3195 (-_RefreshMetadata@CPreviewMetadataInner@@AAEJXZ.c)
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AAEJXZ @ 0x698F71BA (-_RefreshMetadata@CPreviewTitleAreaInner@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CCallbackPropertyBag@@UAGKXZ @ 0x698BA8E0 (-Release@CCallbackPropertyBag@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall IsPreviewPaneVisible(IUnknown *this)
{
  unsigned int (__stdcall *v1)(CCallbackPropertyBag *__hidden); // esi
  void *ppvOut; // [esp+4h] [ebp-Ch] BYREF
  BOOL value; // [esp+8h] [ebp-8h] BYREF

  value = 1;
  if ( IUnknown_QueryService(
         this,
         &_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"PreviewPaneSizer_Visible", &value) < 0 )
      value = 1;
    v1 = *(unsigned int (__stdcall **)(CCallbackPropertyBag *__hidden))(*(_DWORD *)ppvOut + 8);
    if ( v1 == CCallbackPropertyBag::Release )
      CCallbackPropertyBag::Release((CCallbackPropertyBag *)ppvOut);
    else
      ((void (__thiscall *)(_DWORD, void *))v1)(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return value;
}
