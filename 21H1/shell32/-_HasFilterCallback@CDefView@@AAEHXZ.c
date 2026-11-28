/*
 * XREFs of ?_HasFilterCallback@CDefView@@AAEHXZ @ 0x69949069
 * Callers:
 *     ?_SetItemCollection@CDefView@@AAEJPAUIItemCollection@@IW4UPDATE_FLAGS@@PAVCEventResult@@@Z @ 0x69948CFB (-_SetItemCollection@CDefView@@AAEJPAUIItemCollection@@IW4UPDATE_FLAGS@@PAVCEventResult@@@Z.c)
 * Callees:
 *     ?_GetCommonDialogViewFlags@CDefView@@AAEKXZ @ 0x69948B36 (-_GetCommonDialogViewFlags@CDefView@@AAEKXZ.c)
 */

int __thiscall CDefView::_HasFilterCallback(CDefView *this)
{
  int v1; // esi

  v1 = 0;
  if ( *((_DWORD *)this + 123) || *((_DWORD *)this + 79) && (CDefView::_GetCommonDialogViewFlags(this) & 0x10) == 0 )
    return 1;
  return v1;
}
