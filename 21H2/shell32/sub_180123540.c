/*
 * XREFs of sub_180123540 @ 0x180123540
 * Callers:
 *     sub_180123AAC @ 0x180123AAC (sub_180123AAC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E0358 @ 0x1801E0358 (sub_1801E0358.c)
 *     sub_1802049E4 @ 0x1802049E4 (sub_1802049E4.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180123540(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, __int64); // rbx
  __int64 v5; // rax
  unsigned int v6; // eax
  _QWORD *v8; // [rsp+20h] [rbp-28h] BYREF
  void (__fastcall ***v9)(_QWORD, void *, _QWORD **); // [rsp+28h] [rbp-20h] BYREF

  v8 = a2;
  v9 = 0LL;
  v3 = *a1;
  v4 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*a1 + 48LL);
  v5 = sub_1802049E4(&v9);
  v6 = v4(v3, v5);
  sub_1801E0358(v6);
  if ( v9 )
  {
    v8 = 0LL;
    (**v9)(v9, &unk_180628578, &v8);
    *a2 = v8;
  }
  else
  {
    *a2 = 0LL;
  }
  sub_180124270(&v9);
  return a2;
}
