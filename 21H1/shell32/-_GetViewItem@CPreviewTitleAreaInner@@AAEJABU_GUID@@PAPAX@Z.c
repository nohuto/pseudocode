/*
 * XREFs of ?_GetViewItem@CPreviewTitleAreaInner@@AAEJABU_GUID@@PAPAX@Z @ 0x69BEC348
 * Callers:
 *     ?_GetNullSelectPropListsFromFolder@CPreviewMetadataInner@@IAEJPAPAG0@Z @ 0x69BEC201 (-_GetNullSelectPropListsFromFolder@CPreviewMetadataInner@@IAEJPAPAG0@Z.c)
 *     ?_GetNullSelectTitleStringFromFolder@CPreviewTitleAreaInner@@AAEJPAPAG@Z @ 0x69BEE353 (-_GetNullSelectTitleStringFromFolder@CPreviewTitleAreaInner@@AAEJPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetItemFromObject@12 @ 0x69947320 (_SHGetItemFromObject@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge CPreviewTitleAreaInner::_GetViewItem@<eax>(
        IUnknown **this@<ecx>,
        int a2@<esi>,
        const struct _GUID *a3,
        void **ppv)
{
  HRESULT v4; // edi
  void *ppvOut; // [esp+8h] [ebp-Ch] BYREF
  IUnknown *punk; // [esp+Ch] [ebp-8h] BYREF

  *ppv = 0;
  v4 = IUnknown_QueryService(this[35], &IID_IFrameManager, &_GUID_31e4fa78_02b4_419f_9430_7b7585237c77, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, IUnknown **, int))(*(_DWORD *)ppvOut + 16))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 16),
           ppvOut,
           &punk,
           a2);
    if ( v4 >= 0 )
    {
      v4 = SHGetItemFromObject(punk, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppv);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v4;
}
