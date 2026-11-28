/*
 * XREFs of ?_GetNullSelectTitleStringFromFolder@CPreviewTitleAreaInner@@AAEJPAPAG@Z @ 0x69BEE353
 * Callers:
 *     ?_GetNullSelectTitleString@CPreviewTitleAreaInner@@AAEJPAPAG@Z @ 0x69BEE2E5 (-_GetNullSelectTitleString@CPreviewTitleAreaInner@@AAEJPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetViewItem@CPreviewTitleAreaInner@@AAEJABU_GUID@@PAPAX@Z @ 0x69BEC348 (-_GetViewItem@CPreviewTitleAreaInner@@AAEJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __userpurge CPreviewTitleAreaInner::_GetNullSelectTitleStringFromFolder@<eax>(
        struct _GUID *this@<ecx>,
        int a2@<esi>,
        unsigned __int16 **a3)
{
  HRESULT ViewItem; // edi
  void *v5; // [esp+8h] [ebp-8h] BYREF

  *a3 = 0;
  ViewItem = CPreviewTitleAreaInner::_GetViewItem((IUnknown **)this, a2, this, &v5);
  if ( ViewItem >= 0 )
  {
    ViewItem = (*(int (__thiscall **)(_DWORD, void *, int *, unsigned __int16 **))(*(_DWORD *)v5 + 68))(
                 *(_DWORD *)(*(_DWORD *)v5 + 68),
                 v5,
                 PKEY_PropList_DetailsPaneNullSelectTitle,
                 a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return ViewItem;
}
