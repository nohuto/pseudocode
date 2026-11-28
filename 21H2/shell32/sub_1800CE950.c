/*
 * XREFs of sub_1800CE950 @ 0x1800CE950
 * Callers:
 *     sub_180004F08 @ 0x180004F08 (sub_180004F08.c)
 *     sub_1800059CC @ 0x1800059CC (sub_1800059CC.c)
 *     sub_180086C9C @ 0x180086C9C (sub_180086C9C.c)
 *     sub_1800CE890 @ 0x1800CE890 (sub_1800CE890.c)
 *     sub_18024C7B0 @ 0x18024C7B0 (sub_18024C7B0.c)
 *     sub_18024CA50 @ 0x18024CA50 (sub_18024CA50.c)
 *     sub_1802AF870 @ 0x1802AF870 (sub_1802AF870.c)
 *     sub_1802B0F00 @ 0x1802B0F00 (sub_1802B0F00.c)
 *     sub_18036B880 @ 0x18036B880 (sub_18036B880.c)
 *     sub_180372F30 @ 0x180372F30 (sub_180372F30.c)
 *     sub_1803DDB90 @ 0x1803DDB90 (sub_1803DDB90.c)
 *     sub_18047A200 @ 0x18047A200 (sub_18047A200.c)
 *     sub_1804B9440 @ 0x1804B9440 (sub_1804B9440.c)
 * Callees:
 *     SHELL32_764 @ 0x1800A63F0 (SHELL32_764.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CE950(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v7 = SHELL32_764(a1, (__int64)&unk_18061F9D8, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, a2);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v9)(v9, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
