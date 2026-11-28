/*
 * XREFs of sub_1800FB1D0 @ 0x1800FB1D0
 * Callers:
 *     sub_1800FB320 @ 0x1800FB320 (sub_1800FB320.c)
 * Callees:
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     sub_1800EFEE4 @ 0x1800EFEE4 (sub_1800EFEE4.c)
 *     sub_1800F63B8 @ 0x1800F63B8 (sub_1800F63B8.c)
 *     sub_1800FB2D0 @ 0x1800FB2D0 (sub_1800FB2D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800FB1D0(__int64 a1)
{
  int v2; // ebx
  _DWORD *v3; // rax
  void *ppv; // [rsp+30h] [rbp-238h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-230h] BYREF
  WCHAR pszName[264]; // [rsp+40h] [rbp-228h] BYREF

  v2 = sub_1800FB2D0();
  if ( v2 >= 0 )
  {
    v3 = *(_DWORD **)(a1 + 16);
    if ( !(v3 ? *v3 : 0) )
    {
      v2 = sub_1800EFEE4(1, (char *)pszName);
      if ( v2 >= 0 )
      {
        v2 = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
        if ( v2 >= 0 )
        {
          v2 = SHBindToObject(0LL, ppidl, 0LL, &stru_18061F098, &ppv);
          if ( v2 >= 0 )
          {
            v2 = sub_1800F63B8(a1, (__int64)ppv);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          CoTaskMemFree(ppidl);
        }
      }
    }
  }
  return (unsigned int)v2;
}
