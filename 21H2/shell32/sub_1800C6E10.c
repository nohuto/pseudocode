/*
 * XREFs of sub_1800C6E10 @ 0x1800C6E10
 * Callers:
 *     SHELL32_777 @ 0x180006820 (SHELL32_777.c)
 *     sub_1800132A4 @ 0x1800132A4 (sub_1800132A4.c)
 *     sub_1800A3A08 @ 0x1800A3A08 (sub_1800A3A08.c)
 *     sub_1800C6C90 @ 0x1800C6C90 (sub_1800C6C90.c)
 *     sub_1802A7A88 @ 0x1802A7A88 (sub_1802A7A88.c)
 *     sub_1802A82E0 @ 0x1802A82E0 (sub_1802A82E0.c)
 *     sub_1803DDD40 @ 0x1803DDD40 (sub_1803DDD40.c)
 *     sub_18046ED00 @ 0x18046ED00 (sub_18046ED00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C6E10(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v4 = (**a1)(a1, &unk_18061F7B8, &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, &unk_18061F680, &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, 131097LL, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
