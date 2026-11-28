/*
 * XREFs of sub_180069D70 @ 0x180069D70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180069D70(__int64 a1, _QWORD *a2)
{
  HRESULT v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = -2147467259;
  if ( *(_DWORD *)(a1 + 40) )
  {
    v3 = SHGetKnownFolderIDList_0(&stru_180617010, 0, 0LL, &ppidl);
    if ( v3 >= 0 )
    {
      v3 = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &ppidl, a2);
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v3;
}
