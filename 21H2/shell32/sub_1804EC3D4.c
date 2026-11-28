/*
 * XREFs of sub_1804EC3D4 @ 0x1804EC3D4
 * Callers:
 *     sub_1804EAD24 @ 0x1804EAD24 (sub_1804EAD24.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A3E84 @ 0x1802A3E84 (sub_1802A3E84.c)
 *     sub_1804EB7CC @ 0x1804EB7CC (sub_1804EB7CC.c)
 *     sub_1804EC2E0 @ 0x1804EC2E0 (sub_1804EC2E0.c)
 */

void *__fastcall sub_1804EC3D4(__int64 a1, const ITEMIDLIST *a2)
{
  __int64 v4; // rbx
  void *result; // rax
  void *v6; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF

  v6 = 0LL;
  v4 = sub_1804EB7CC(a1);
  if ( v4 )
  {
    if ( SHBindToObject(0LL, a2, 0LL, &stru_18061F1D8, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(__int64, void *, const IID *, void **))(*(_QWORD *)v4 + 32LL))(
        v4,
        ppv,
        &stru_1806517D0,
        &v6);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  result = v6;
  if ( v6 || (PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &stru_1806517D0, &v6), (result = v6) != 0LL) )
  {
    sub_1804EC2E0(a1, (__int64)result);
    if ( SHCreateItemFromIDList(a2, &riid, &ppv) >= 0 )
    {
      sub_1802A3E84((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv, (__int64)v6);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    return v6;
  }
  return result;
}
