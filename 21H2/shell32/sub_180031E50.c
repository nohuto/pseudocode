/*
 * XREFs of sub_180031E50 @ 0x180031E50
 * Callers:
 *     sub_180031D64 @ 0x180031D64 (sub_180031D64.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180031E50(__int64 a1, int a2, const IID *a3, void **a4)
{
  HRESULT v7; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  ppidl = 0LL;
  v7 = SHGetKnownFolderIDList_0(&stru_180616FD0, 0x4000u, 0LL, &ppidl);
  if ( v7 >= 0 )
  {
    v7 = SHGetViewStatePropertyBag(ppidl, L"Desktop", a2 | 0x20, a3, a4);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v7;
}
