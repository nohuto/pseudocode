/*
 * XREFs of sub_180348DE4 @ 0x180348DE4
 * Callers:
 *     sub_18034A1CC @ 0x18034A1CC (sub_18034A1CC.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023732C @ 0x18023732C (sub_18023732C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180348DE4(__int64 a1, char a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r8
  int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v9)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v12)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = 1149239824;
  if ( !a1 && (a2 & 0x10) == 0 )
    v5 = 1149240852;
  v12 = 0LL;
  sub_18001757C((__int64 *)&v12);
  v7 = sub_18023732C(a1, v5, v6, (__int64)&v12);
  if ( v7 >= 0 )
  {
    v13 = 0LL;
    v8 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v12;
    v9 = **v12;
    sub_18001757C(&v13);
    v7 = v9(v8, &unk_18065D740, &v13);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 24LL))(v13, 2LL);
      if ( v7 >= 0 )
      {
        v10 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v12;
        if ( v12 )
        {
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v12)[1])(v12);
          v10 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v12;
        }
        *a3 = v10;
        v7 = 0;
      }
    }
    sub_18001757C(&v13);
  }
  sub_18001757C((__int64 *)&v12);
  return (unsigned int)v7;
}
