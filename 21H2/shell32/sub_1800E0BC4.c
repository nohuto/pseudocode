/*
 * XREFs of sub_1800E0BC4 @ 0x1800E0BC4
 * Callers:
 *     sub_1800E5498 @ 0x1800E5498 (sub_1800E5498.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800E0B98 @ 0x1800E0B98 (sub_1800E0B98.c)
 *     sub_1800E12F0 @ 0x1800E12F0 (sub_1800E12F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800E0BC4(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v3 = (_QWORD *)(a1 + 1376);
  if ( *(_QWORD *)(a1 + 1376) )
  {
    v4 = 0LL;
    if ( (int)sub_1800E12F0(a1, &unk_180617BD0, &v4) >= 0 )
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v3 + 32LL))(*v3, a2, v4);
    sub_1800E0B98(v3);
    sub_1800056F0(&v4);
  }
}
