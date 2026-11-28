/*
 * XREFs of sub_180333F7C @ 0x180333F7C
 * Callers:
 *     sub_180326670 @ 0x180326670 (sub_180326670.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803307C4 @ 0x1803307C4 (sub_1803307C4.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall sub_180333F7C(__int64 a1)
{
  bool v2; // bl
  int v4; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h] BYREF

  v2 = 1;
  if ( sub_1803307C4(a1) >= 0 )
  {
    v5 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, void *, void *, __int64 *))(**(_QWORD **)(a1 + 344) + 24LL))(
           *(_QWORD *)(a1 + 344),
           &unk_1806782D8,
           &unk_180658508,
           &v5) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 24LL))(v5, &v4) >= 0 )
    {
      v2 = v4 != 1;
    }
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v2;
}
