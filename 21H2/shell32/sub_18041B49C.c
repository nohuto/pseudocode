/*
 * XREFs of sub_18041B49C @ 0x18041B49C
 * Callers:
 *     sub_18041B5E8 @ 0x18041B5E8 (sub_18041B5E8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18041B49C(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), _QWORD *a3)
{
  int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64 *); // rdi
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, __int64 *, int *); // rdi
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  v4 = (**a2)(a2, &unk_18062B2C8, &v13);
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    v5 = v13;
    v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 32LL);
    sub_18001757C(&v12);
    v4 = v6(v5, &v12);
    if ( v4 >= 0 )
    {
      v11 = 0LL;
      v7 = v12;
      v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v12 + 32LL);
      sub_18001757C(&v11);
      v4 = v8(v7, 1LL, &v11, &v14);
      if ( v4 >= 0 )
      {
        if ( v14 )
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v11 + 32LL))(v11, a3);
        else
          v4 = 0;
      }
      sub_18001757C(&v11);
    }
    sub_18001757C(&v12);
  }
  v9 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v4;
}
