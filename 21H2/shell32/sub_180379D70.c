/*
 * XREFs of sub_180379D70 @ 0x180379D70
 * Callers:
 *     sub_18037A980 @ 0x18037A980 (sub_18037A980.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FED48 @ 0x1801FED48 (sub_1801FED48.c)
 *     sub_180379188 @ 0x180379188 (sub_180379188.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180379D70(_QWORD *a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 (__fastcall *v6)(__int64, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)); // rbx
  __int64 (__fastcall ***v8)(_QWORD, const IID *, __int64 *); // [rsp+20h] [rbp-30h] BYREF
  int v9; // [rsp+28h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF

  v11 = 0LL;
  v4 = sub_180379188(a1, &v11);
  v5 = v4;
  if ( v11 && v4 >= 0 )
  {
    v8 = 0LL;
    v6 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)a2 + 80LL);
    sub_18001757C((__int64 *)&v8);
    v5 = v6(a2, &v8);
    if ( v5 >= 0 )
    {
      v10 = 0LL;
      v5 = sub_1801FED48(&v8, &v10);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 96LL))(v10, &v9);
        if ( v5 >= 0 )
          *(_DWORD *)(a1[1] + 80LL) = v9;
      }
      sub_18001757C(&v10);
    }
    sub_18001757C((__int64 *)&v8);
  }
  sub_18001757C(&v11);
  return (unsigned int)v5;
}
