/*
 * XREFs of sub_1804AEFEC @ 0x1804AEFEC
 * Callers:
 *     sub_1804B0DFC @ 0x1804B0DFC (sub_1804B0DFC.c)
 * Callees:
 *     sub_18001F8F0 @ 0x18001F8F0 (sub_18001F8F0.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     sub_18010E50C @ 0x18010E50C (sub_18010E50C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804AEFEC(LPCITEMIDLIST pidl)
{
  unsigned int v1; // ebx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-248h] BYREF
  void *ppv; // [rsp+38h] [rbp-240h] BYREF
  ULONG v5[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR v6[264]; // [rsp+50h] [rbp-228h] BYREF

  v1 = 0;
  if ( SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &stru_18061F098, &ppv, &ppidlLast) >= 0 )
  {
    if ( (int)SHELL32_757((__int64)ppv, (__int64)ppidlLast, 0x8000LL, v6, 0x104u) < 0 || (v1 = sub_18001F8F0(v6)) == 0 )
    {
      v5[0] = 0;
      if ( (int)sub_18010E50C((__int64 *)ppv, (__int64)ppidlLast, (__int64)&unk_180625FF8, v5) >= 0
        && v5[0] == -1610612724 )
      {
        v1 = 1;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v1;
}
