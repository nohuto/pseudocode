/*
 * XREFs of SHGetItemFromDataObject @ 0x18004A5D0
 * Callers:
 *     sub_180003A04 @ 0x180003A04 (sub_180003A04.c)
 *     sub_1800181F8 @ 0x1800181F8 (sub_1800181F8.c)
 *     sub_1800193F0 @ 0x1800193F0 (sub_1800193F0.c)
 *     sub_1800273A0 @ 0x1800273A0 (sub_1800273A0.c)
 *     sub_18004A530 @ 0x18004A530 (sub_18004A530.c)
 *     sub_180206D98 @ 0x180206D98 (sub_180206D98.c)
 *     sub_1802ED7A0 @ 0x1802ED7A0 (sub_1802ED7A0.c)
 *     sub_1803A7D28 @ 0x1803A7D28 (sub_1803A7D28.c)
 * Callees:
 *     sub_18004A644 @ 0x18004A644 (sub_18004A644.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __stdcall SHGetItemFromDataObject(
        IDataObject *pdtobj,
        DATAOBJ_GET_ITEM_FLAGS dwFlags,
        const IID *const riid,
        void **ppv)
{
  int v6; // ebx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF

  *ppv = 0LL;
  v6 = sub_18004A644(pdtobj, dwFlags, &pidl);
  if ( v6 >= 0 )
  {
    v6 = SHCreateItemFromIDList(pidl, riid, ppv);
    CoTaskMemFree((LPVOID)pidl);
  }
  return v6;
}
