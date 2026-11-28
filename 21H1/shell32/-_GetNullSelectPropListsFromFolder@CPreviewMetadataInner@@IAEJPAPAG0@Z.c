/*
 * XREFs of ?_GetNullSelectPropListsFromFolder@CPreviewMetadataInner@@IAEJPAPAG0@Z @ 0x69BEC201
 * Callers:
 *     ?_GetNullSelectPropLists@CPreviewMetadataInner@@IAEJPAPAG0@Z @ 0x69BEC123 (-_GetNullSelectPropLists@CPreviewMetadataInner@@IAEJPAPAG0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetViewItem@CPreviewTitleAreaInner@@AAEJABU_GUID@@PAPAX@Z @ 0x69BEC348 (-_GetViewItem@CPreviewTitleAreaInner@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __userpurge CPreviewMetadataInner::_GetNullSelectPropListsFromFolder@<eax>(
        struct _GUID *this@<ecx>,
        int a2@<esi>,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  int ViewItem; // edi
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  *a3 = 0;
  *a4 = 0;
  ViewItem = CPreviewTitleAreaInner::_GetViewItem((CPreviewTitleAreaInner *)this, this, &v6);
  if ( ViewItem >= 0 )
  {
    ViewItem = (*(int (__thiscall **)(_DWORD, void *, int *, unsigned __int16 **, int))(*(_DWORD *)v6 + 68))(
                 *(_DWORD *)(*(_DWORD *)v6 + 68),
                 v6,
                 PKEY_PropList_DetailsPaneNullSelect,
                 a4,
                 a2);
    if ( ViewItem >= 0 )
    {
      ViewItem = (*(int (__thiscall **)(_DWORD, void *, int *, unsigned __int16 **))(*(_DWORD *)v6 + 68))(
                   *(_DWORD *)(*(_DWORD *)v6 + 68),
                   v6,
                   PKEY_PropList_DetailsPaneNullSelectTitle,
                   a3);
      if ( ViewItem < 0 )
      {
        CoTaskMemFree(*a4);
        *a4 = 0;
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return ViewItem;
}
