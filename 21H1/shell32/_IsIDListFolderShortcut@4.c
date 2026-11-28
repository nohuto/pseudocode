/*
 * XREFs of _IsIDListFolderShortcut@4 @ 0x69A0E866
 * Callers:
 *     _CreateLinkToPidl@20 @ 0x69A743C0 (_CreateLinkToPidl@20.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     _GetNamespaceCLSIDFromIDList@8 @ 0x69A64C30 (_GetNamespaceCLSIDFromIDList@8.c)
 */

BOOL __thiscall IsIDListFolderShortcut(void *this)
{
  BOOL result; // eax
  size_t v2; // [esp-4h] [ebp-1Ch]
  _BYTE Buf1[16]; // [esp+4h] [ebp-14h] BYREF

  result = 0;
  if ( GetNamespaceCLSIDFromIDList(this, Buf1) >= 0 )
  {
    LODWORD(v2) = 16;
    if ( !memcmp(Buf1, &CLSID_FolderShortcut, v2) )
      return 1;
  }
  return result;
}
