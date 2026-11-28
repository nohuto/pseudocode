/*
 * XREFs of sub_180385498 @ 0x180385498
 * Callers:
 *     sub_180385158 @ 0x180385158 (sub_180385158.c)
 *     sub_180385AE0 @ 0x180385AE0 (sub_180385AE0.c)
 *     sub_18038842C @ 0x18038842C (sub_18038842C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180385498(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  result = (**a1)(a1, &unk_1806282C8, &v4);
  if ( (int)result >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, a2);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}
