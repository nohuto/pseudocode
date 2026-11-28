/*
 * XREFs of ?_OnColumnsChanged@CDefView@@AAEXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x6992B59B
 * Callers:
 *     ?OnColumnsChanged@CDefView@@UAGJXZ @ 0x6992B580 (-OnColumnsChanged@CDefView@@UAGJXZ.c)
 *     ?OnSettingsChanged@CDefView@@UAGJK@Z @ 0x69951270 (-OnSettingsChanged@CDefView@@UAGJK@Z.c)
 * Callees:
 *     ?_OnDelayedColumnsChanged@CDefView@@AAEXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x6992BAE1 (-_OnDelayedColumnsChanged@CDefView@@AAEXW4COLUMN_CHANGED_FLAGS@@@Z.c)
 */

int __thiscall CDefView::_OnColumnsChanged(_DWORD *this, int a2)
{
  UINT_PTR v4; // [esp-Ch] [ebp-10h]
  void (__cdecl *v5)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-4h]

  if ( this[134] )
    return CDefView::_OnDelayedColumnsChanged(a2);
  this[214] |= a2;
  HIDWORD(v4) = GetDoubleClickTime() >> 1;
  LODWORD(v4) = 6;
  return SetTimer((HWND)this[89], v4, 0, v5);
}
