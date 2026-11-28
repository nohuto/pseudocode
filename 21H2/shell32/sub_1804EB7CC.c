/*
 * XREFs of sub_1804EB7CC @ 0x1804EB7CC
 * Callers:
 *     sub_1804EB6C0 @ 0x1804EB6C0 (sub_1804EB6C0.c)
 *     sub_1804EC3D4 @ 0x1804EC3D4 (sub_1804EC3D4.c)
 *     sub_1804EC884 @ 0x1804EC884 (sub_1804EC884.c)
 * Callees:
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804EB7CC(__int64 a1)
{
  const ITEMIDLIST *v1; // rdx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h] BYREF

  v1 = *(const ITEMIDLIST **)(a1 + 72);
  v4 = 0LL;
  if ( SHBindToObject(0LL, v1, 0LL, &stru_18061F0F8, &ppv) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD, void *, __int64 *))(*(_QWORD *)ppv + 64LL))(ppv, 0LL, &unk_180616D60, &v4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v4;
}
