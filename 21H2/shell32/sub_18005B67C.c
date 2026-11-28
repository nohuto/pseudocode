/*
 * XREFs of sub_18005B67C @ 0x18005B67C
 * Callers:
 *     sub_1800A9D58 @ 0x1800A9D58 (sub_1800A9D58.c)
 *     sub_1800EDD98 @ 0x1800EDD98 (sub_1800EDD98.c)
 *     sub_1803E92E4 @ 0x1803E92E4 (sub_1803E92E4.c)
 *     sub_1803E9A14 @ 0x1803E9A14 (sub_1803E9A14.c)
 *     sub_1803E9C08 @ 0x1803E9C08 (sub_1803E9C08.c)
 *     sub_1804183DC @ 0x1804183DC (sub_1804183DC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005B67C(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = -2147467259;
  if ( a1 )
  {
    v3 = (**a1)(a1, &unk_18061B648, &v5);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 24LL))(v5, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v3;
}
