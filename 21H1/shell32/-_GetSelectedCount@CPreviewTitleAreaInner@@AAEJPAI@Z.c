/*
 * XREFs of ?_GetSelectedCount@CPreviewTitleAreaInner@@AAEJPAI@Z @ 0x698F71F2
 * Callers:
 *     ?OnContentsChanged@CPreviewTitleAreaInner@@UAGJXZ @ 0x698F7180 (-OnContentsChanged@CPreviewTitleAreaInner@@UAGJXZ.c)
 *     ?_EnsureNullSelectCache@CPreviewTitleAreaInner@@AAE_NPAUIFrameTaskManager@@@Z @ 0x69BEDE41 (-_EnsureNullSelectCache@CPreviewTitleAreaInner@@AAE_NPAUIFrameTaskManager@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge CPreviewTitleAreaInner::_GetSelectedCount@<eax>(
        IUnknown **this@<ecx>,
        int a2@<esi>,
        unsigned int *a3)
{
  HRESULT v3; // edi
  void *ppvOut; // [esp+8h] [ebp-Ch] BYREF
  unsigned int v6; // [esp+Ch] [ebp-8h] BYREF

  v3 = IUnknown_QueryService(this[35], &IID_IFolderView, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, int, unsigned int *, int))(*(_DWORD *)ppvOut + 28))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 28),
           ppvOut,
           -2147483647,
           &v6,
           a2);
    if ( v3 >= 0 )
      *a3 = v6;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v3;
}
