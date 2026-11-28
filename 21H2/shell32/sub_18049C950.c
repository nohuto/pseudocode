/*
 * XREFs of sub_18049C950 @ 0x18049C950
 * Callers:
 *     sub_18049D1DC @ 0x18049D1DC (sub_18049D1DC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_18049C950(__int64 *a1, __int64 a2)
{
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 *result; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  unsigned __int64 v11; // [rsp+30h] [rbp-18h] BYREF

  *a1 = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v3 = *a1;
  *((_DWORD *)a1 + 7) = 0;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 192LL))(v3, (__int64)a1 + 28);
  v4 = *((_DWORD *)a1 + 7);
  v5 = *a1;
  v11 = 0LL;
  *((_DWORD *)a1 + 5) = v4;
  (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v5 + 176LL))(v5, &v11);
  v6 = *a1;
  v9 = 0LL;
  v10 = 0LL;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, unsigned __int64 *))(*(_QWORD *)v6 + 168LL))(v6, &v9, &v10);
  result = a1;
  *((_DWORD *)a1 + 2) = v9 >> 20;
  *((_DWORD *)a1 + 3) = v10 >> 20;
  v8 = v11 >> 20;
  *((_DWORD *)a1 + 6) = v11 >> 20;
  *((_DWORD *)a1 + 4) = v8;
  return result;
}
