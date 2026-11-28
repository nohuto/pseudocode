/*
 * XREFs of sub_18045C63C @ 0x18045C63C
 * Callers:
 *     sub_1803DF5F0 @ 0x1803DF5F0 (sub_1803DF5F0.c)
 *     sub_1803E01F8 @ 0x1803E01F8 (sub_1803E01F8.c)
 *     sub_1803E04D8 @ 0x1803E04D8 (sub_1803E04D8.c)
 *     sub_1803E1798 @ 0x1803E1798 (sub_1803E1798.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18045C63C(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), unsigned int a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  result = (**a1)(a1, &unk_180631DC8, &v4);
  if ( (int)result >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, a2);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}
