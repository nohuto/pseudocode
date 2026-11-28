/*
 * XREFs of sub_180228388 @ 0x180228388
 * Callers:
 *     sub_180227E5C @ 0x180227E5C (sub_180227E5C.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180228388(__int64 a1)
{
  HRESULT v2; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v2 = SHGetKnownFolderIDList_0(&stru_180617000, 0, 0LL, &ppidl);
  if ( v2 >= 0 )
  {
    v2 = SHCreateItemFromIDList(ppidl, &riid, (void **)(a1 + 24));
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v2;
}
