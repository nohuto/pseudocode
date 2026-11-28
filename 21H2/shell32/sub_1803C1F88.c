/*
 * XREFs of sub_1803C1F88 @ 0x1803C1F88
 * Callers:
 *     sub_1803C331C @ 0x1803C331C (sub_1803C331C.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C1F88(IShellFolder *a1, const ITEMIDLIST *a2, __int64 a3, _QWORD *a4)
{
  HRESULT v5; // ebx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-138h] BYREF
  void *ppv; // [rsp+38h] [rbp-130h] BYREF
  _BYTE v9[272]; // [rsp+40h] [rbp-128h] BYREF

  *a4 = 0LL;
  v5 = SHBindToFolderIDListParentEx(a1, a2, 0LL, &stru_18061F0F8, &ppv, &ppidlLast);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, __int64, _BYTE *))(*(_QWORD *)ppv + 88LL))(
           ppv,
           ppidlLast,
           1LL,
           v9);
    if ( v5 >= 0 )
      v5 = SHCORE_144(v9, ppidlLast, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
