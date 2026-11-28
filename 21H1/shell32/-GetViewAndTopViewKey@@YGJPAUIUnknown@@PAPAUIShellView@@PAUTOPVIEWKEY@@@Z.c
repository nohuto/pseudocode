/*
 * XREFs of ?GetViewAndTopViewKey@@YGJPAUIUnknown@@PAPAUIShellView@@PAUTOPVIEWKEY@@@Z @ 0x69AE1E2D
 * Callers:
 *     ?_OnRestoreDefault@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69AE3580 (-_OnRestoreDefault@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     _SaveTopViewSettings@8 @ 0x69AE3770 (_SaveTopViewSettings@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetTopViewAwareItemFromView@@YGJPAUIFolderView@@PAPAUITopViewAwareItem@@@Z @ 0x69AE1DB4 (-GetTopViewAwareItemFromView@@YGJPAUIFolderView@@PAPAUITopViewAwareItem@@@Z.c)
 */

HRESULT __userpurge GetViewAndTopViewKey@<eax>(
        _DWORD *a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        struct IShellView **a4,
        struct TOPVIEWKEY *a5)
{
  HRESULT TopViewAwareItemFromView; // edi
  void *v8; // [esp+10h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+14h] [ebp-8h] BYREF

  if ( a1 )
    *a1 = 0;
  memset(a3, 0, 0x20u);
  TopViewAwareItemFromView = IUnknown_QueryService(
                               a2,
                               &IID_IFolderView,
                               &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                               &ppvOut);
  if ( TopViewAwareItemFromView >= 0 )
  {
    TopViewAwareItemFromView = GetTopViewAwareItemFromView((int)ppvOut, &v8);
    if ( TopViewAwareItemFromView >= 0 )
    {
      TopViewAwareItemFromView = (*(int (__thiscall **)(_DWORD, void *, struct IUnknown *))(*(_DWORD *)v8 + 12))(
                                   *(_DWORD *)(*(_DWORD *)v8 + 12),
                                   v8,
                                   a3);
      if ( TopViewAwareItemFromView >= 0 && a1 )
        TopViewAwareItemFromView = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))ppvOut)(
                                     **(_DWORD **)ppvOut,
                                     ppvOut,
                                     &_GUID_000214e3_0000_0000_c000_000000000046,
                                     a1);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return TopViewAwareItemFromView;
}
