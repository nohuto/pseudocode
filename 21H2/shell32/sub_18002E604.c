/*
 * XREFs of sub_18002E604 @ 0x18002E604
 * Callers:
 *     sub_18002E3B8 @ 0x18002E3B8 (sub_18002E3B8.c)
 *     sub_180089544 @ 0x180089544 (sub_180089544.c)
 *     sub_1803FFF60 @ 0x1803FFF60 (sub_1803FFF60.c)
 *     sub_180465CD0 @ 0x180465CD0 (sub_180465CD0.c)
 *     sub_180484658 @ 0x180484658 (sub_180484658.c)
 *     sub_1804A7E48 @ 0x1804A7E48 (sub_1804A7E48.c)
 *     sub_1804C1CE0 @ 0x1804C1CE0 (sub_1804C1CE0.c)
 *     sub_1804C2568 @ 0x1804C2568 (sub_1804C2568.c)
 *     sub_1805986F8 @ 0x1805986F8 (sub_1805986F8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002E604(
        __int64 *a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 (__fastcall *v9)(_QWORD, const IID *, __int64 *); // rbx
  int v10; // ebx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, _QWORD, _QWORD, const IID *, __int64 *); // rdi
  __int64 v14; // [rsp+40h] [rbp-38h] BYREF

  v14 = 0LL;
  v9 = **a2;
  sub_18001757C(&v14);
  v10 = v9(a2, &stru_18061F1E8, &v14);
  if ( v10 >= 0 )
  {
    v11 = v14;
    v12 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, const IID *, __int64 *))(*(_QWORD *)v14 + 80LL);
    sub_18001757C(a1);
    v10 = v12(v11, a4, a5, a3, &stru_18061F1D8, a1);
  }
  sub_18001757C(&v14);
  return (unsigned int)v10;
}
