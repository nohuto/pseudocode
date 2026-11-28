/*
 * XREFs of ?_GetSelectedCount@CPreviewThumbnailInner@@AAEJPAI@Z @ 0x698B4930
 * Callers:
 *     ?_HasSelection@CPreviewThumbnailInner@@AAEHXZ @ 0x698B490E (-_HasSelection@CPreviewThumbnailInner@@AAEHXZ.c)
 *     ?OnContentsChanged@CPreviewMetadataInner@@UAGJXZ @ 0x698F3160 (-OnContentsChanged@CPreviewMetadataInner@@UAGJXZ.c)
 *     ?_EnsureNullSelectCache@CPreviewMetadataInner@@AAEHPAUIFrameTaskManager@@@Z @ 0x69BEBB21 (-_EnsureNullSelectCache@CPreviewMetadataInner@@AAEHPAUIFrameTaskManager@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge CPreviewThumbnailInner::_GetSelectedCount@<eax>(
        IUnknown **this@<ecx>,
        int a2@<esi>,
        unsigned int *a3)
{
  HRESULT v3; // edi
  unsigned int v4; // eax
  void *ppvOut; // [esp+8h] [ebp-Ch] BYREF
  int v7; // [esp+Ch] [ebp-8h] BYREF

  ppvOut = 0;
  v3 = IUnknown_QueryService(this[35], &IID_IFolderView, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, int, int *, int))(*(_DWORD *)ppvOut + 28))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 28),
           ppvOut,
           -2147483647,
           &v7,
           a2);
    if ( v3 >= 0 )
    {
      v4 = v7;
      if ( v7 < 0 )
      {
        v3 = -2147024362;
        v4 = -1;
      }
      else
      {
        v3 = 0;
      }
      *a3 = v4;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v3;
}
