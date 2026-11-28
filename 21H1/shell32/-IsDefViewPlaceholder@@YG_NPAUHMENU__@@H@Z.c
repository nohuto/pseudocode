/*
 * XREFs of ?IsDefViewPlaceholder@@YG_NPAUHMENU__@@H@Z @ 0x69CB65BB
 * Callers:
 *     ?QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UAGJPAUHMENU__@@IIII@Z @ 0x69CB68D0 (-QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UAGJPAUHMENU__@@IIII@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

char __fastcall IsDefViewPlaceholder(HMENU a1, UINT a2)
{
  char v2; // bl
  size_t v6; // [esp-4h] [ebp-9Ch]
  tagMENUITEMINFOW mii; // [esp+10h] [ebp-88h] BYREF

  v2 = 0;
  LODWORD(v6) = 48;
  LOWORD(mii.hbmpItem) = 0;
  memset(&mii, 0, v6);
  mii.cbSize = 48;
  mii.fMask = 64;
  HIDWORD(mii.dwItemData) = &mii.hbmpItem;
  mii.dwTypeData = (LPWSTR)39;
  if ( GetMenuItemInfoW(a1, a2, 1024, &mii) )
    return StrCmpICW((LPCWSTR)&mii.hbmpItem, L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}") == 0;
  return v2;
}
