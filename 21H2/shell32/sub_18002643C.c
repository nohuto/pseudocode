/*
 * XREFs of sub_18002643C @ 0x18002643C
 * Callers:
 *     sub_18002641C @ 0x18002641C (sub_18002641C.c)
 *     sub_180219BEC @ 0x180219BEC (sub_180219BEC.c)
 *     sub_1802337B4 @ 0x1802337B4 (sub_1802337B4.c)
 *     sub_180235938 @ 0x180235938 (sub_180235938.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002643C(const PROPERTYKEY *a1, unsigned int a2)
{
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v5; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0;
  if ( PSGetPropertyDescription(a1, &stru_180620708, &ppv) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD, unsigned int *))(*(_QWORD *)ppv + 64LL))(ppv, a2, &v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v5;
}
