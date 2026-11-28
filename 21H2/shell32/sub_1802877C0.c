/*
 * XREFs of sub_1802877C0 @ 0x1802877C0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     SHFindFiles @ 0x18023F2B0 (SHFindFiles.c)
 */

__int64 __fastcall sub_1802877C0(IUnknown *a1)
{
  HRESULT v1; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v1 = SHGetIDListFromObject(a1, &ppidl);
  if ( v1 >= 0 )
  {
    v1 = !SHFindFiles(ppidl, 0LL) ? 0x80004005 : 0;
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v1;
}
