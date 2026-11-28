/*
 * XREFs of sub_18057604C @ 0x18057604C
 * Callers:
 *     sub_180575F20 @ 0x180575F20 (sub_180575F20.c)
 * Callees:
 *     sub_18004D9C0 @ 0x18004D9C0 (sub_18004D9C0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18057604C(__int64 a1)
{
  __int64 result; // rax
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  result = sub_18004D9C0(*(void **)(a1 + 40), (IID *)&stru_1806328A0, &ppv);
  if ( (int)result >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 72LL))(ppv, 1LL);
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return result;
}
