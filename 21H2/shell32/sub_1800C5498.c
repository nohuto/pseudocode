/*
 * XREFs of sub_1800C5498 @ 0x1800C5498
 * Callers:
 *     sub_180134020 @ 0x180134020 (sub_180134020.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C5498(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 (__fastcall ***v5)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v6)(_QWORD, void *, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdx
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v11 = 0LL;
  v5 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 912);
  v6 = **v5;
  sub_18001757C(&v11);
  v7 = v6(v5, &unk_180621178, &v11);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 4105LL;
LABEL_7:
    sub_1800D1940(retaddr, v10, "shell\\shell32\\listviewhost.cpp", (unsigned int)v7);
    goto LABEL_4;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD))(*(_QWORD *)v11 + 1168LL))(
         v11,
         a2,
         5LL,
         a3,
         0LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 4107LL;
    goto LABEL_7;
  }
  v8 = 0;
LABEL_4:
  sub_18001757C(&v11);
  return v8;
}
