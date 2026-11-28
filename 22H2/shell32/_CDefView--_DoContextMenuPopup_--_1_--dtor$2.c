/*
 * XREFs of _CDefView::_DoContextMenuPopup_::_1_::dtor$2 @ 0x180219D6B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDefView::_DoContextMenuPopup_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<SetDarkModeForWindows,wistd::default_delete<SetDarkModeForWindows>>::~unique_ptr<SetDarkModeForWindows,wistd::default_delete<SetDarkModeForWindows>>(
    (void **)(a2 + 304),
    a2);
}
