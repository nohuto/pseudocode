/*
 * XREFs of sub_18010E464 @ 0x18010E464
 * Callers:
 *     sub_1800EF7D0 @ 0x1800EF7D0 (sub_1800EF7D0.c)
 *     sub_18034B410 @ 0x18034B410 (sub_18034B410.c)
 *     sub_18034C270 @ 0x18034C270 (sub_18034C270.c)
 *     sub_18034CD38 @ 0x18034CD38 (sub_18034CD38.c)
 *     sub_1804366E0 @ 0x1804366E0 (sub_1804366E0.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     sub_18010E50C @ 0x18010E50C (sub_18010E50C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010E464(LPCITEMIDLIST pidl, unsigned int *a2)
{
  HRESULT v3; // ebx
  LPCITEMIDLIST v5; // [rsp+30h] [rbp-28h] BYREF
  void *v6; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v7; // [rsp+40h] [rbp-18h] BYREF

  *a2 = -1;
  v3 = SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &stru_18061F098, &v6, &v5);
  if ( v3 >= 0 )
  {
    if ( (int)sub_18010E50C(v6, v5, &qword_180625F80, &v7) >= 0 )
    {
      if ( v7 >= 0xC )
      {
        v3 = -2147467259;
      }
      else
      {
        *a2 = v7;
        v3 = 0;
      }
    }
    else
    {
      v3 = 1;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v3;
}
