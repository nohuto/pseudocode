/*
 * XREFs of sub_180483F4C @ 0x180483F4C
 * Callers:
 *     sub_180483D28 @ 0x180483D28 (sub_180483D28.c)
 *     sub_1804A7874 @ 0x1804A7874 (sub_1804A7874.c)
 *     sub_1804A84AC @ 0x1804A84AC (sub_1804A84AC.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180483F4C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 (__fastcall *v8)(__int64, __int64 *); // rbx
  int v9; // ebx
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF

  *a5 = 0LL;
  v11 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 80LL);
  sub_18001757C(&v11);
  v9 = v8(a1, &v11);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v11 + 64LL))(
           v11,
           a2,
           a3,
           0LL,
           0LL,
           0LL,
           0);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v11)(v11, &unk_180628DC0, a5);
  }
  sub_18001757C(&v11);
  return (unsigned int)v9;
}
