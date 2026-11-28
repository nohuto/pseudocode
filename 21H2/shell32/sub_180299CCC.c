/*
 * XREFs of sub_180299CCC @ 0x180299CCC
 * Callers:
 *     sub_18029A6D8 @ 0x18029A6D8 (sub_18029A6D8.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x18006B4C0 (SHMapPIDLToSystemImageListIndex.c)
 *     SHGetImageList @ 0x1800756B0 (SHGetImageList.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EEF78 @ 0x1801EEF78 (sub_1801EEF78.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180299CCC(__int64 a1, HWND a2)
{
  int piIndexSel; // [rsp+30h] [rbp-30h] BYREF
  WPARAM v4; // [rsp+38h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-20h] BYREF
  IShellFolder *pshf; // [rsp+48h] [rbp-18h] BYREF

  pshf = 0LL;
  if ( SHBindToFolderIDListParentEx(0LL, *(LPCITEMIDLIST *)(a1 + 24), 0LL, &stru_18061F0F8, (void **)&pshf, &pidl) >= 0
    && SHMapPIDLToSystemImageListIndex(pshf, pidl, &piIndexSel) >= 0 )
  {
    pidl = 0LL;
    if ( SHGetImageList(0, &stru_1806226F8, (void **)&pidl) >= 0
      && (*(int (__fastcall **)(LPCITEMIDLIST, _QWORD, _QWORD, WPARAM *))(*(_QWORD *)&pidl->mkid.cb + 80LL))(
           pidl,
           (unsigned int)piIndexSel,
           0LL,
           &v4) >= 0 )
    {
      sub_1801EEF78(a2, 14184, v4);
    }
    sub_1800056F0((__int64 *)&pidl);
  }
  sub_1800056F0((__int64 *)&pshf);
}
