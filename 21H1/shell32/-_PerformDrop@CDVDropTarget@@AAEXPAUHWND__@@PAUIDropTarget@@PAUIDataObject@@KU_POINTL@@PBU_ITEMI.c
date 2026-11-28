/*
 * XREFs of ?_PerformDrop@CDVDropTarget@@AAEXPAUHWND__@@PAUIDropTarget@@PAUIDataObject@@KU_POINTL@@PBU_ITEMID_CHILD@@PAK@Z @ 0x69A5096B
 * Callers:
 *     ?Drop@CDVDropTarget@@QAEJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A3DDD3 (-Drop@CDVDropTarget@@QAEJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YGJPAUHWND__@@PAUIDropTarget@@PAUIDataObject@@PBG@Z @ 0x69A3E1F8 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YGJPAUHWND__@@PAUIDropTarget@@PAUIDat.c)
 *     ?GetSortColumns@CDefView@@UAGJPAUSORTCOLUMN@@H@Z @ 0x69A3FE80 (-GetSortColumns@CDefView@@UAGJPAUSORTCOLUMN@@H@Z.c)
 *     ?IsMoveInSameFolder@CDefView@@UAGJXZ @ 0x69A41820 (-IsMoveInSameFolder@CDefView@@UAGJXZ.c)
 */

void __thiscall CDVDropTarget::_PerformDrop(
        CDVDropTarget *this,
        EdpHelpers *a2,
        struct IDropTarget *a3,
        struct IDataObject *a4,
        unsigned int a5,
        struct _POINTL a6,
        const struct _ITEMID_CHILD *a7,
        unsigned int *a8)
{
  int IsMoveInSameFolder; // eax
  struct IDropTarget *v9; // [esp+0h] [ebp-50h]
  struct IDataObject *v10; // [esp+4h] [ebp-4Ch]
  const unsigned __int16 *v11; // [esp+8h] [ebp-48h]
  void *v13; // [esp+1Ch] [ebp-34h] BYREF
  struct SORTCOLUMN v14; // [esp+20h] [ebp-30h] BYREF
  _BYTE v15[20]; // [esp+38h] [ebp-18h] BYREF

  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IDropTarget *, GUID *, void **))a3->QueryInterface)(
         a3->QueryInterface,
         a3,
         &_GUID_e0eecf93_8b48_44af_a377_07852487b85c,
         &v13) < 0 )
  {
    if ( (int)EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(a3, a2, (EdpHelpers *)a4, 0, v9, v10, v11) >= 0 )
      ((void (__thiscall *)(HRESULT (__cdecl *)(IDropTarget *__hidden, IDataObject *, DWORD, POINTL, DWORD *), struct IDropTarget *, struct IDataObject *, unsigned int, const struct _ITEMID_CHILD *, unsigned int *, LONG))a3->Drop)(
        a3->Drop,
        a3,
        a4,
        a5,
        a7,
        a8,
        a6.y);
  }
  else
  {
    memset(v15, 0, sizeof(v15));
    if ( CDefView::GetSortColumns((CDVDropTarget *)((char *)this - 256), &v14, 1u) >= 0 )
      qmemcpy(v15, &v14, sizeof(v15));
    IsMoveInSameFolder = CDefView::IsMoveInSameFolder((CDVDropTarget *)((char *)this - 256));
    (*(void (__thiscall **)(_DWORD, void *, struct IDataObject *, unsigned int, const struct _ITEMID_CHILD *, unsigned int *, LONG, bool, _BYTE *, _DWORD, LONG))(*(_DWORD *)v13 + 28))(
      *(_DWORD *)(*(_DWORD *)v13 + 28),
      v13,
      a4,
      a5,
      a7,
      a8,
      a6.x,
      IsMoveInSameFolder == 0,
      v15,
      *(_DWORD *)a6.y,
      a6.y);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  }
}
