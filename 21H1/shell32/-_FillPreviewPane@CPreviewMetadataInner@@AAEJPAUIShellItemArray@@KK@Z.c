/*
 * XREFs of ?_FillPreviewPane@CPreviewMetadataInner@@AAEJPAUIShellItemArray@@KK@Z @ 0x69BEBF7D
 * Callers:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AAEJXZ @ 0x698F3195 (-_RefreshMetadata@CPreviewMetadataInner@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AAEJPAUIShellItemArray@@KK@Z @ 0x69BEC974 (-_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AAEJPAUIShellItemArray@@KK@Z.c)
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AAEXW4PREVIEWMETADATA_MODE@1@@Z @ 0x69BECCC6 (-_SetItemsShowingMode@CPreviewMetadataInner@@AAEXW4PREVIEWMETADATA_MODE@1@@Z.c)
 */

int __thiscall CPreviewMetadataInner::_FillPreviewPane(
        CPreviewMetadataInner *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int a4)
{
  int v5; // edi
  int Action; // eax
  bool v7; // zf
  _DWORD StackCookie[8]; // [esp+Ch] [ebp-24h] BYREF

  v5 = 0;
  if ( *((_DWORD *)this + 51) )
  {
    DeleteHandle(*((_DWORD *)this + 51));
    *((_DWORD *)this + 51) = 0;
  }
  StackCookie[5] = -1;
  *(float *)&StackCookie[1] = 0.25;
  *(float *)&StackCookie[2] = 0.0;
  *(float *)&StackCookie[3] = 0.0;
  StackCookie[0] = 32;
  StackCookie[4] = 0;
  StackCookie[6] = CPreviewMetadataInner::_ClearPane;
  StackCookie[7] = this;
  Action = CreateAction(StackCookie);
  v7 = *((_DWORD *)this + 41) == 2;
  *((_DWORD *)this + 51) = Action;
  if ( v7 || *((_DWORD *)this + 43) <= CPreviewMetadataInner::s_dwMaxViewableItems )
    return CPreviewMetadataInner::_QueueUpExtractionWorkItem(this, a2, a3, a4);
  CPreviewMetadataInner::_SetItemsShowingMode(this, 1);
  return v5;
}
