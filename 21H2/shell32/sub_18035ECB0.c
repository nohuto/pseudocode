/*
 * XREFs of sub_18035ECB0 @ 0x18035ECB0
 * Callers:
 *     sub_18035E91C @ 0x18035E91C (sub_18035E91C.c)
 * Callees:
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18035ECB0(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  HRESULT v5; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)a2 + 192LL))(a2, a3, &pidl);
  if ( v5 >= 0 )
  {
    v5 = SHBindToObject(0LL, pidl, 0LL, &stru_180622598, a4);
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v5;
}
