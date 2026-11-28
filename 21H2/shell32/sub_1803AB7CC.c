/*
 * XREFs of sub_1803AB7CC @ 0x1803AB7CC
 * Callers:
 *     sub_1803ACF10 @ 0x1803ACF10 (sub_1803ACF10.c)
 * Callees:
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803AB7CC(__int64 a1)
{
  HRESULT v2; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  v2 = SHGetKnownFolderIDList_0(&stru_180617010, 0, 0LL, &ppidl);
  if ( v2 >= 0 )
  {
    v2 = SHBindToObject(0LL, ppidl, 0LL, &stru_18061F098, (void **)(a1 + 96));
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v2;
}
