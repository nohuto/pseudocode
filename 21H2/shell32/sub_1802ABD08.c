/*
 * XREFs of sub_1802ABD08 @ 0x1802ABD08
 * Callers:
 *     sub_1802ACEEC @ 0x1802ACEEC (sub_1802ACEEC.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802AD964 @ 0x1802AD964 (sub_1802AD964.c)
 *     sub_18053E0C0 @ 0x18053E0C0 (sub_18053E0C0.c)
 */

__int64 __fastcall sub_1802ABD08(int a1, const ITEMIDLIST *a2, int a3)
{
  unsigned int v5; // ebx
  int v6; // edi
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-248h] BYREF
  void *ppv; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  v5 = 0;
  v6 = SHBindToFolderIDListParentEx(0LL, a2, 0LL, &stru_18061F0F8, &ppv, &ppidlLast);
  if ( v6 >= 0 )
  {
    v6 = SHELL32_757((__int64)ppv, (__int64)ppidlLast, 0x8000LL, pszPath, 0x104u);
    if ( v6 >= 0 )
    {
      if ( (unsigned int)sub_18053E0C0(pszPath) )
        v6 = -2147467259;
      else
        v6 = sub_1802AD964(a1, (_DWORD)ppv, 0, (_DWORD)ppidlLast, a3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  LOBYTE(v5) = v6 == 0;
  return v5;
}
