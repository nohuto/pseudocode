/*
 * XREFs of SHCreateDefaultContextMenu @ 0x1800BAA30
 * Callers:
 *     sub_18000C9D0 @ 0x18000C9D0 (sub_18000C9D0.c)
 *     SHELL32_SHCreateDefaultContextMenu @ 0x18006BA30 (SHELL32_SHCreateDefaultContextMenu.c)
 *     sub_1800E63A0 @ 0x1800E63A0 (sub_1800E63A0.c)
 *     sub_1800F6480 @ 0x1800F6480 (sub_1800F6480.c)
 *     SHELL32_CreateFileFolderContextMenu_0 @ 0x180252318 (SHELL32_CreateFileFolderContextMenu_0.c)
 *     sub_1802557C8 @ 0x1802557C8 (sub_1802557C8.c)
 *     sub_180255838 @ 0x180255838 (sub_180255838.c)
 *     sub_180292A00 @ 0x180292A00 (sub_180292A00.c)
 *     sub_18031AF40 @ 0x18031AF40 (sub_18031AF40.c)
 *     sub_180343410 @ 0x180343410 (sub_180343410.c)
 *     sub_180368340 @ 0x180368340 (sub_180368340.c)
 *     sub_180387128 @ 0x180387128 (sub_180387128.c)
 *     sub_18038A9A0 @ 0x18038A9A0 (sub_18038A9A0.c)
 *     sub_1803AAA90 @ 0x1803AAA90 (sub_1803AAA90.c)
 *     sub_1803AB420 @ 0x1803AB420 (sub_1803AB420.c)
 *     sub_1803D9E50 @ 0x1803D9E50 (sub_1803D9E50.c)
 *     sub_1803DA500 @ 0x1803DA500 (sub_1803DA500.c)
 *     sub_1803DDD40 @ 0x1803DDD40 (sub_1803DDD40.c)
 *     sub_1803E5C50 @ 0x1803E5C50 (sub_1803E5C50.c)
 *     sub_1803F21E0 @ 0x1803F21E0 (sub_1803F21E0.c)
 *     sub_1803F2960 @ 0x1803F2960 (sub_1803F2960.c)
 *     sub_1804A47AC @ 0x1804A47AC (sub_1804A47AC.c)
 *     sub_1804CD7C0 @ 0x1804CD7C0 (sub_1804CD7C0.c)
 *     sub_18051F218 @ 0x18051F218 (sub_18051F218.c)
 *     sub_18053E000 @ 0x18053E000 (sub_18053E000.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800BA0C8 @ 0x1800BA0C8 (sub_1800BA0C8.c)
 *     sub_1800BAB00 @ 0x1800BAB00 (sub_1800BAB00.c)
 *     sub_1800BAB48 @ 0x1800BAB48 (sub_1800BAB48.c)
 */

HRESULT __stdcall SHCreateDefaultContextMenu(const DEFCONTEXTMENU *pdcm, const IID *const riid, void **ppv)
{
  int v6; // edi
  LPVOID v7; // rax
  void *v8; // rbx

  *ppv = 0LL;
  v6 = -2147024882;
  v7 = sub_1800B8AC0(0x570uLL);
  if ( v7 )
    v8 = (void *)sub_1800BA0C8((__int64)v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v6 = sub_1800BAB48(v8, pdcm);
    if ( v6 >= 0 )
      v6 = QISearch(v8, &stru_1805C0400, riid, ppv);
    sub_1800BAB00(v8);
  }
  return v6;
}
