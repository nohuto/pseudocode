/*
 * XREFs of ?_CreateSelectionContextMenu@CDefView@@AAEJHABU_GUID@@PAPAX@Z @ 0x69C069E7
 * Callers:
 *     ?GetItemObject@CDefView@@UAGJIABU_GUID@@PAPAX@Z @ 0x69928150 (-GetItemObject@CDefView@@UAGJIABU_GUID@@PAPAX@Z.c)
 *     ?OnSelectionContextMenu@CDefView@@UAGJPBUtagPOINT@@@Z @ 0x69A438B0 (-OnSelectionContextMenu@CDefView@@UAGJPBUtagPOINT@@@Z.c)
 *     ?_ExplorerCommand@CDefView@@AAEJI@Z @ 0x69A4B7C7 (-_ExplorerCommand@CDefView@@AAEJI@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z @ 0x69A50391 (-_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetItems@CDefView@@AAEJIHABU_GUID@@PAPAX@Z @ 0x69927689 (-_GetItems@CDefView@@AAEJIHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_TryModifyMenu@CDefView@@AAEJPAUIContextMenu@@HABU_GUID@@PAPAX@Z @ 0x69C06D6E (-_TryModifyMenu@CDefView@@AAEJPAUIContextMenu@@HABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CDefView::_CreateSelectionContextMenu(CDefView *this, int a2, const struct _GUID *a3, void **a4)
{
  int Items; // edi
  uintptr_t StackCookie; // [esp+Ch] [ebp-Ch] BYREF

  *a4 = 0;
  Items = CDefView::_GetItems(
            this,
            a2 != 0 ? -2147483647 : 1,
            1,
            &_GUID_000214e4_0000_0000_c000_000000000046,
            (void **)&StackCookie + 1);
  if ( Items >= 0 )
  {
    Items = CDefView::_TryModifyMenu(this, (struct IContextMenu *)HIDWORD(StackCookie), 0, a3, a4);
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)HIDWORD(StackCookie) + 8))(
      *(_DWORD *)(*(_DWORD *)HIDWORD(StackCookie) + 8),
      HIDWORD(StackCookie));
  }
  return Items;
}
