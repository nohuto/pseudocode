/*
 * XREFs of sub_1802A7150 @ 0x1802A7150
 * Callers:
 *     sub_18000E768 @ 0x18000E768 (sub_18000E768.c)
 * Callees:
 *     sub_18004FAD4 @ 0x18004FAD4 (sub_18004FAD4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall sub_1802A7150(__int64 *a1, const WCHAR *a2, const WCHAR *a3)
{
  __int64 v3; // rsi
  __int64 (__fastcall *v4)(__int64, PVOID, PVOID, _BYTE *); // rdi
  PVOID Reserved1; // rbx
  HSTRING_HEADER *v6; // rax
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  HSTRING_HEADER v11; // [rsp+30h] [rbp-78h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-58h] BYREF
  const WCHAR *v13; // [rsp+70h] [rbp-38h] BYREF
  const WCHAR *v14; // [rsp+78h] [rbp-30h] BYREF
  _BYTE v15[8]; // [rsp+80h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h]

  v14 = a2;
  v13 = a3;
  v3 = *a1;
  if ( !*a1 )
    return 1;
  v4 = *(__int64 (__fastcall **)(__int64, PVOID, PVOID, _BYTE *))(*(_QWORD *)v3 + 56LL);
  Reserved1 = sub_18004FAD4(&v11, &v13)[1].Reserved.Reserved1;
  v6 = sub_18004FAD4(&hstringHeader, &v14);
  v7 = v4(v3, v6[1].Reserved.Reserved1, Reserved1, v15);
  v8 = v7;
  if ( v7 < 0 )
    sub_180121B74(
      (int)retaddr,
      150,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
      v7);
  v9 = v15[0];
  if ( v8 < 0 )
    v9 = 1;
  return v9 != 0;
}
