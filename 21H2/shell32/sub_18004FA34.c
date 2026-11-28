/*
 * XREFs of sub_18004FA34 @ 0x18004FA34
 * Callers:
 *     sub_18004F9F8 @ 0x18004F9F8 (sub_18004F9F8.c)
 *     sub_1802A8D38 @ 0x1802A8D38 (sub_1802A8D38.c)
 * Callees:
 *     sub_18004FAD4 @ 0x18004FAD4 (sub_18004FAD4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_18004FA34(__int64 *a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, _QWORD, _BYTE *); // rbx
  __int64 v4; // rax
  int v5; // eax
  int v6; // ebx
  int v7; // eax
  HSTRING_HEADER v9; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]
  _BYTE v11[8]; // [rsp+48h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v10 = a2;
  v2 = *a1;
  if ( !*a1 )
    return 1;
  v3 = *(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v2 + 48LL);
  v4 = sub_18004FAD4(&v9);
  v5 = v3(v2, *(_QWORD *)(v4 + 24), v11);
  v6 = v5;
  if ( v5 < 0 )
    sub_180121B74(
      retaddr,
      133LL,
      "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
      (unsigned int)v5);
  v7 = v11[0];
  if ( v6 < 0 )
    v7 = 1;
  return v7 != 0;
}
