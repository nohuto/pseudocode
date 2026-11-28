/*
 * XREFs of sub_1803312D0 @ 0x1803312D0
 * Callers:
 *     sub_180325090 @ 0x180325090 (sub_180325090.c)
 *     sub_18032E850 @ 0x18032E850 (sub_18032E850.c)
 *     sub_180330EE0 @ 0x180330EE0 (sub_180330EE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1803312D0(__int64 a1)
{
  int (__fastcall ***v2)(_QWORD, void *, __int64 *); // rcx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 8);
  if ( v2 )
  {
    v3 = 0LL;
    if ( (**v2)(v2, &unk_1806358A0, &v3) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v3 + 40LL))(v3, *(unsigned int *)(a1 + 96), 1LL);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
