/*
 * XREFs of sub_18047ABB0 @ 0x18047ABB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180479BE0 @ 0x180479BE0 (sub_180479BE0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18047ABB0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v11 = 0LL;
  v7 = sub_180479BE0((__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 32), &v11);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v11 + 88LL))(v11, a2, a3, a4);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v8 = 0;
      goto LABEL_7;
    }
    v9 = 116;
  }
  else
  {
    v9 = 115;
  }
  sub_1800D1940((int)retaddr, v9, (int)"shell\\shell32\\netfldrp_ui.h", v7);
LABEL_7:
  sub_18001757C(&v11);
  return v8;
}
