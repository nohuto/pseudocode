/*
 * XREFs of sub_1803E77DC @ 0x1803E77DC
 * Callers:
 *     sub_1803E54D0 @ 0x1803E54D0 (sub_1803E54D0.c)
 *     sub_1803E5540 @ 0x1803E5540 (sub_1803E5540.c)
 *     sub_1803E5750 @ 0x1803E5750 (sub_1803E5750.c)
 *     sub_1803E6490 @ 0x1803E6490 (sub_1803E6490.c)
 * Callees:
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803E77DC(__int64 a1)
{
  HRESULT v1; // ebx
  void **ppv; // rdi
  HRESULT v3; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  ppv = (void **)(a1 + 160);
  if ( !*(_QWORD *)(a1 + 160) )
  {
    v3 = SHGetKnownFolderIDList_0(&stru_180622588, 0x8000u, 0LL, &ppidl);
    if ( v3 == -2147024891 )
      v3 = SHGetKnownFolderIDList_0(&stru_180622588, 0x4000u, 0LL, &ppidl);
    if ( v3 >= 0 || (v1 = SHGetKnownFolderIDList_0(&stru_180620280, 0x4000u, 0LL, &ppidl), v1 >= 0) )
    {
      v1 = SHBindToObject(0LL, ppidl, 0LL, &stru_18061F098, ppv);
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v1;
}
