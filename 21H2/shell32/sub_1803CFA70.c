/*
 * XREFs of sub_1803CFA70 @ 0x1803CFA70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18004FAD4 @ 0x18004FAD4 (sub_18004FAD4.c)
 *     sub_180059270 @ 0x180059270 (sub_180059270.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803CE518 @ 0x1803CE518 (sub_1803CE518.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803CFA70(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rbx
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, PVOID, __int64); // rdi
  HSTRING_HEADER *v7; // rax
  __int64 v8; // r8
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h]
  const WCHAR *v12; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v12 = a2;
  v13 = 0LL;
  v11 = 0LL;
  sub_180059270(&hstringHeader, L"ContentManagement.ContentManagementService", 0x2Bu, 0x2Au);
  v2 = v11;
  sub_18001757C(&v13);
  v3 = sub_1803CE518(v2, &v13);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = v13;
    v6 = *(__int64 (__fastcall **)(__int64, PVOID, __int64))(*(_QWORD *)v13 + 48LL);
    v7 = sub_18004FAD4(&hstringHeader, &v12);
    LOBYTE(v8) = 1;
    v4 = v6(v5, v7[1].Reserved.Reserved1, v8);
    if ( v4 >= 0 )
      v4 = 0;
  }
  else
  {
    sub_1800D1940((int)retaddr, 555, (int)"shell\\shell32\\taskbandpin.cpp", v3);
  }
  sub_18001757C(&v13);
  return (unsigned int)v4;
}
