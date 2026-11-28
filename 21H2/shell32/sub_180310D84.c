/*
 * XREFs of sub_180310D84 @ 0x180310D84
 * Callers:
 *     sub_180310560 @ 0x180310560 (sub_180310560.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180310D84(__int64 (__fastcall *****a1)(_QWORD, void *, __int64 *), _QWORD *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v4)(_QWORD, void *, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v9 = 0LL;
  v3 = **a1;
  v4 = **v3;
  sub_18001757C(&v9);
  v5 = v4(v3, &unk_180650F50, &v9);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, *a2);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 3403;
  }
  else
  {
    v7 = 3402;
  }
  sub_1800D1940((int)retaddr, v7, (int)"shell\\shell32\\docpropcontrols.cpp", v5);
LABEL_7:
  sub_18001757C(&v9);
  return v6;
}
