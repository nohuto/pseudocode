/*
 * XREFs of sub_1800D43E0 @ 0x1800D43E0
 * Callers:
 *     sub_1800D439C @ 0x1800D439C (sub_1800D439C.c)
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 *     sub_18020F420 @ 0x18020F420 (sub_18020F420.c)
 *     sub_18021917C @ 0x18021917C (sub_18021917C.c)
 *     sub_18021ED64 @ 0x18021ED64 (sub_18021ED64.c)
 *     sub_18021F674 @ 0x18021F674 (sub_18021F674.c)
 *     sub_1802207D4 @ 0x1802207D4 (sub_1802207D4.c)
 *     sub_180220888 @ 0x180220888 (sub_180220888.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800C2CF4 @ 0x1800C2CF4 (sub_1800C2CF4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800D43E0(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v4 = 0LL;
  v2 = *(_QWORD *)(a1 + 832);
  if ( v2 && (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v2 + 24LL))(v2, &unk_1806210F0, &v4) >= 0 )
    v1 = sub_1800C2CF4(v4);
  sub_1800056F0(&v4);
  return v1;
}
