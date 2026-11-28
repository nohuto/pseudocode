/*
 * XREFs of sub_18001F190 @ 0x18001F190
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18001F190(__int64 a1, _QWORD *a2)
{
  HRESULT v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = SHGetKnownFolderIDList_0(&stru_180618EF8, 0x1000u, 0LL, &ppidl);
  if ( v3 >= 0 )
  {
    v3 = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &ppidl, a2);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v3;
}
