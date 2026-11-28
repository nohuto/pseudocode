/*
 * XREFs of sub_180081C9C @ 0x180081C9C
 * Callers:
 *     sub_1800816B4 @ 0x1800816B4 (sub_1800816B4.c)
 *     sub_180081B74 @ 0x180081B74 (sub_180081B74.c)
 *     sub_180348F58 @ 0x180348F58 (sub_180348F58.c)
 *     sub_1803490E0 @ 0x1803490E0 (sub_1803490E0.c)
 *     sub_1804161C8 @ 0x1804161C8 (sub_1804161C8.c)
 *     sub_18043F414 @ 0x18043F414 (sub_18043F414.c)
 *     sub_1804C2F70 @ 0x1804C2F70 (sub_1804C2F70.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180081C9C(
        __int64 *a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        unsigned int a3)
{
  __int64 (__fastcall *v6)(_QWORD, const IID *, __int64 *); // rbx
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, const IID *, __int64 *); // rdi
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF

  v11 = 0LL;
  v6 = **a2;
  sub_18001757C(&v11);
  v7 = v6(a2, &stru_18061F1E8, &v11);
  if ( v7 >= 0 )
  {
    v8 = v11;
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v11 + 64LL);
    sub_18001757C(a1);
    v7 = v9(v8, a3, &stru_18061F1D8, a1);
  }
  sub_18001757C(&v11);
  return (unsigned int)v7;
}
