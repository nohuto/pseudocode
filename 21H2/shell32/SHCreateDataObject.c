/*
 * XREFs of SHCreateDataObject @ 0x18000CB90
 * Callers:
 *     sub_1800BAB48 @ 0x1800BAB48 (sub_1800BAB48.c)
 *     sub_1800F6480 @ 0x1800F6480 (sub_1800F6480.c)
 *     CIDLData_CreateFromIDArray @ 0x1802564E0 (CIDLData_CreateFromIDArray.c)
 *     sub_18031AF40 @ 0x18031AF40 (sub_18031AF40.c)
 *     sub_18034128C @ 0x18034128C (sub_18034128C.c)
 *     sub_180368340 @ 0x180368340 (sub_180368340.c)
 *     sub_18038A9A0 @ 0x18038A9A0 (sub_18038A9A0.c)
 *     sub_180398C8C @ 0x180398C8C (sub_180398C8C.c)
 *     sub_1803AB420 @ 0x1803AB420 (sub_1803AB420.c)
 *     sub_1803D4DC0 @ 0x1803D4DC0 (sub_1803D4DC0.c)
 *     sub_1803DA500 @ 0x1803DA500 (sub_1803DA500.c)
 *     sub_1803F2960 @ 0x1803F2960 (sub_1803F2960.c)
 *     sub_1804A47AC @ 0x1804A47AC (sub_1804A47AC.c)
 *     sub_1804CD7C0 @ 0x1804CD7C0 (sub_1804CD7C0.c)
 *     sub_18051F168 @ 0x18051F168 (sub_18051F168.c)
 * Callees:
 *     sub_18000CC20 @ 0x18000CC20 (sub_18000CC20.c)
 *     sub_18000CF3C @ 0x18000CF3C (sub_18000CF3C.c)
 */

HRESULT __stdcall SHCreateDataObject(
        LPCITEMIDLIST pidlFolder,
        UINT cidl,
        LPCITEMIDLIST *apidl,
        IDataObject *pdtInner,
        const IID *const riid,
        void **ppv)
{
  HRESULT result; // eax
  int v7; // ebp
  int v8; // r14d
  int v10; // esi

  result = 0;
  v7 = (int)pdtInner;
  v8 = (int)apidl;
  v10 = (int)pidlFolder;
  *ppv = 0LL;
  if ( !pidlFolder || !cidl || (result = sub_18000CF3C(pidlFolder, (__int64)riid, (__int64)ppv), result >= 0) )
  {
    if ( !*ppv )
      return sub_18000CC20(v10, cidl, v8, v7, (__int64)riid, (__int64)ppv);
  }
  return result;
}
