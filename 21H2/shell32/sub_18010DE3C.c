/*
 * XREFs of sub_18010DE3C @ 0x18010DE3C
 * Callers:
 *     sub_18008C020 @ 0x18008C020 (sub_18008C020.c)
 * Callees:
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010DE3C(LPCITEMIDLIST pidl, _QWORD *a2)
{
  HRESULT v3; // ebx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = SHBindToObject(0LL, pidl, 0LL, &stru_18061F058, &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppv + 24LL))(ppv, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v3;
}
