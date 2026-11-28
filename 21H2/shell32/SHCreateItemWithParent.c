/*
 * XREFs of SHCreateItemWithParent @ 0x180095F50
 * Callers:
 *     sub_18000CF3C @ 0x18000CF3C (sub_18000CF3C.c)
 *     sub_18002D690 @ 0x18002D690 (sub_18002D690.c)
 *     sub_18002ED04 @ 0x18002ED04 (sub_18002ED04.c)
 *     sub_180082630 @ 0x180082630 (sub_180082630.c)
 *     SHELL32_853 @ 0x180092290 (SHELL32_853.c)
 *     sub_1800D8AE8 @ 0x1800D8AE8 (sub_1800D8AE8.c)
 *     sub_1801242A8 @ 0x1801242A8 (sub_1801242A8.c)
 *     sub_1801EF110 @ 0x1801EF110 (sub_1801EF110.c)
 *     sub_18021DC50 @ 0x18021DC50 (sub_18021DC50.c)
 *     sub_180228F10 @ 0x180228F10 (sub_180228F10.c)
 *     sub_18022C120 @ 0x18022C120 (sub_18022C120.c)
 *     sub_18022C59C @ 0x18022C59C (sub_18022C59C.c)
 *     sub_1802398F8 @ 0x1802398F8 (sub_1802398F8.c)
 *     SHCreateItemFromRelativeName @ 0x180250B40 (SHCreateItemFromRelativeName.c)
 *     sub_180268080 @ 0x180268080 (sub_180268080.c)
 *     sub_18027FC80 @ 0x18027FC80 (sub_18027FC80.c)
 *     sub_18029D49C @ 0x18029D49C (sub_18029D49C.c)
 *     sub_1802AA430 @ 0x1802AA430 (sub_1802AA430.c)
 *     sub_1802AA858 @ 0x1802AA858 (sub_1802AA858.c)
 *     sub_1802ABDF8 @ 0x1802ABDF8 (sub_1802ABDF8.c)
 *     sub_1802B8E2C @ 0x1802B8E2C (sub_1802B8E2C.c)
 *     sub_1802B9900 @ 0x1802B9900 (sub_1802B9900.c)
 *     SHELL32_789 @ 0x1802C7930 (SHELL32_789.c)
 *     sub_18030D260 @ 0x18030D260 (sub_18030D260.c)
 *     sub_18030E51C @ 0x18030E51C (sub_18030E51C.c)
 *     sub_18030F144 @ 0x18030F144 (sub_18030F144.c)
 *     sub_1803673D0 @ 0x1803673D0 (sub_1803673D0.c)
 *     sub_180383080 @ 0x180383080 (sub_180383080.c)
 *     sub_18038A570 @ 0x18038A570 (sub_18038A570.c)
 *     sub_1803C331C @ 0x1803C331C (sub_1803C331C.c)
 *     sub_1803D8D24 @ 0x1803D8D24 (sub_1803D8D24.c)
 *     sub_180479080 @ 0x180479080 (sub_180479080.c)
 *     sub_1804A3724 @ 0x1804A3724 (sub_1804A3724.c)
 *     sub_1804A3F6C @ 0x1804A3F6C (sub_1804A3F6C.c)
 *     sub_1804A8774 @ 0x1804A8774 (sub_1804A8774.c)
 *     sub_1804A9DEC @ 0x1804A9DEC (sub_1804A9DEC.c)
 *     sub_1804AA0C8 @ 0x1804AA0C8 (sub_1804AA0C8.c)
 *     sub_1804AC100 @ 0x1804AC100 (sub_1804AC100.c)
 *     sub_1804AD2F4 @ 0x1804AD2F4 (sub_1804AD2F4.c)
 *     sub_1804ADBC0 @ 0x1804ADBC0 (sub_1804ADBC0.c)
 *     sub_1804AE43C @ 0x1804AE43C (sub_1804AE43C.c)
 *     sub_1804BC57C @ 0x1804BC57C (sub_1804BC57C.c)
 *     sub_1804CD3D0 @ 0x1804CD3D0 (sub_1804CD3D0.c)
 *     sub_1804E2C40 @ 0x1804E2C40 (sub_1804E2C40.c)
 *     sub_18051561C @ 0x18051561C (sub_18051561C.c)
 *     sub_180519EB0 @ 0x180519EB0 (sub_180519EB0.c)
 *     sub_18051F218 @ 0x18051F218 (sub_18051F218.c)
 *     sub_180537C18 @ 0x180537C18 (sub_180537C18.c)
 *     sub_18058BA40 @ 0x18058BA40 (sub_18058BA40.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHCreateItemWithParent(
        LPCITEMIDLIST pidlParent,
        IShellFolder *psfParent,
        LPCITEMIDLIST pidl,
        const IID *const riid,
        void **ppvItem)
{
  HRESULT v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF

  *ppvItem = 0LL;
  v9 = CShellItem_CreateInstance(0LL, &unk_18061F258, &v11);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, IShellFolder *, LPCITEMIDLIST))(*(_QWORD *)v11 + 24LL))(
           v11,
           pidlParent,
           psfParent,
           pidl);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(__int64, const IID *const, void **))v11)(v11, riid, ppvItem);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v9;
}
