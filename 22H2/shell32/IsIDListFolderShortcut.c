/*
 * XREFs of IsIDListFolderShortcut @ 0x1803ED1F4
 * Callers:
 *     CreateLinkToPidl @ 0x18024E484 (CreateLinkToPidl.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     GetNamespaceCLSIDFromIDList @ 0x18023AE70 (GetNamespaceCLSIDFromIDList.c)
 */

__int64 __fastcall IsIDListFolderShortcut(const ITEMIDLIST *a1)
{
  int NamespaceCLSIDFromIDList; // eax
  unsigned int v2; // ecx
  __int64 v3; // rax
  GUID v5; // [rsp+20h] [rbp-28h] BYREF

  NamespaceCLSIDFromIDList = GetNamespaceCLSIDFromIDList(a1, &v5);
  v2 = 0;
  if ( NamespaceCLSIDFromIDList >= 0 )
  {
    v3 = *(_QWORD *)&v5.Data1 - *(_QWORD *)&CLSID_FolderShortcut.Data1;
    if ( *(_QWORD *)&v5.Data1 == *(_QWORD *)&CLSID_FolderShortcut.Data1 )
      v3 = *(_QWORD *)v5.Data4 - *(_QWORD *)CLSID_FolderShortcut.Data4;
    if ( !v3 )
      return 1;
  }
  return v2;
}
