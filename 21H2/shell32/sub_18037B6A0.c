/*
 * XREFs of sub_18037B6A0 @ 0x18037B6A0
 * Callers:
 *     sub_18037B9AC @ 0x18037B9AC (sub_18037B9AC.c)
 *     sub_1805099A8 @ 0x1805099A8 (sub_1805099A8.c)
 * Callees:
 *     sub_18004FAD4 @ 0x18004FAD4 (sub_18004FAD4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18037B6A0(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, PVOID); // rbx
  HSTRING_HEADER *v4; // rax
  HSTRING_HEADER v6; // [rsp+20h] [rbp-38h] BYREF
  const WCHAR *v7; // [rsp+40h] [rbp-18h] BYREF

  v7 = a2;
  v2 = *(_QWORD *)(a1 + 72);
  v3 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v2 + 112LL);
  v4 = sub_18004FAD4(&v6, &v7);
  return v3(v2, v4[1].Reserved.Reserved1);
}
