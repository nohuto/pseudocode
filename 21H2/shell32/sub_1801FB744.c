/*
 * XREFs of sub_1801FB744 @ 0x1801FB744
 * Callers:
 *     sub_1801F0F30 @ 0x1801F0F30 (sub_1801F0F30.c)
 * Callees:
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801F5FB4 @ 0x1801F5FB4 (sub_1801F5FB4.c)
 */

__int64 __fastcall sub_1801FB744(__int64 a1)
{
  int v2; // ebx
  void *v4; // [rsp+30h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  v2 = SHCoCreateInstance_0(0LL, &rclsid, 0LL, &stru_1806174A0, &ppv);
  if ( v2 >= 0 )
  {
    v2 = sub_1801F5FB4((const WCHAR *)(a1 + 132), &pidl);
    if ( v2 >= 0 )
    {
      v2 = SHBindToObject(0LL, pidl, 0LL, &stru_18061F0F8, &v4);
      if ( v2 >= 0 )
      {
        *(_QWORD *)(a1 + 736) = 0LL;
        v2 = (*(__int64 (__fastcall **)(void *, void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, v4, 4LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
