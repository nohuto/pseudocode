/*
 * XREFs of sub_1800D0154 @ 0x1800D0154
 * Callers:
 *     sub_18006A35C @ 0x18006A35C (sub_18006A35C.c)
 *     sub_1800BEB30 @ 0x1800BEB30 (sub_1800BEB30.c)
 *     sub_1800CFF34 @ 0x1800CFF34 (sub_1800CFF34.c)
 *     sub_1800D004C @ 0x1800D004C (sub_1800D004C.c)
 *     sub_1800D6B00 @ 0x1800D6B00 (sub_1800D6B00.c)
 *     sub_18020BB50 @ 0x18020BB50 (sub_18020BB50.c)
 *     sub_18020C310 @ 0x18020C310 (sub_18020C310.c)
 *     sub_18020C980 @ 0x18020C980 (sub_18020C980.c)
 *     sub_18020CAE0 @ 0x18020CAE0 (sub_18020CAE0.c)
 *     sub_18020E820 @ 0x18020E820 (sub_18020E820.c)
 *     sub_18020F060 @ 0x18020F060 (sub_18020F060.c)
 *     sub_18021C27C @ 0x18021C27C (sub_18021C27C.c)
 *     sub_18021C8C0 @ 0x18021C8C0 (sub_18021C8C0.c)
 *     sub_18021E6B8 @ 0x18021E6B8 (sub_18021E6B8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D0154(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  v3 = 0;
  if ( a1 )
  {
    (*(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a1 + 232LL))(a1, a2, &v3);
    return v3;
  }
  return result;
}
