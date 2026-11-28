/*
 * XREFs of sub_18014C688 @ 0x18014C688
 * Callers:
 *     sub_18014C8E0 @ 0x18014C8E0 (sub_18014C8E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E0358 @ 0x1801E0358 (sub_1801E0358.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18014C688(void (__fastcall ****a1)(_QWORD, void *, __int64 *), _QWORD *a2)
{
  void (__fastcall ***v3)(_QWORD, void *, __int64 *); // r9
  __int64 v4; // rcx
  unsigned int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  v3 = *a1;
  v4 = 0LL;
  v8 = 0LL;
  if ( v3 )
  {
    v9 = 0LL;
    (**v3)(v3, &unk_18062D710, &v9);
    v4 = v9;
  }
  v7 = v4;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 72LL))(v4, &v8);
  sub_1801E0358(v5);
  sub_180124270(&v7);
  *a2 = v8;
  return a2;
}
