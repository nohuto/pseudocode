/*
 * XREFs of sub_18002EF10 @ 0x18002EF10
 * Callers:
 *     sub_18002EB10 @ 0x18002EB10 (sub_18002EB10.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18000F18C @ 0x18000F18C (sub_18000F18C.c)
 *     sub_18000F2BC @ 0x18000F2BC (sub_18000F2BC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002EF10(__int64 a1, __int64 a2, void *a3, __int64 a4)
{
  int v8; // edx
  int v9; // ebx
  unsigned int v10; // edx
  __int64 v11; // rcx
  __int64 (__fastcall ***v12)(_QWORD, void *, __int64); // rcx
  __int64 (__fastcall *v14)(void *, __int64); // rax
  int v15; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+38h] [rbp-40h] BYREF

  v8 = sub_18000F2BC(a3, 4);
  v9 = 1;
  if ( v8 )
  {
    v10 = v8 - 1;
    v15 = v10;
  }
  else
  {
    v15 = 1;
    v16 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           0LL,
           &unk_180618910,
           &stru_180620E10,
           &v16) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, const wchar_t *, int *))(*(_QWORD *)v16 + 32LL))(
        v16,
        17760256LL,
        L"Treatment",
        &v15);
      sub_18000F18C(a3, 4, v15 + 1);
    }
    sub_1800056F0(&v16);
    v10 = v15;
  }
  if ( v10 >= 4 )
    return (unsigned int)-2147418113;
  v11 = a1 + 8LL * v10;
  if ( !*(_QWORD *)(v11 + 8) )
  {
    v14 = (__int64 (__fastcall *)(void *, __int64))qword_1805D3CD0[v10];
    if ( v14 )
    {
      v9 = v14(&unk_180621000, v11 + 8);
      if ( v9 < 0 )
        return (unsigned int)v9;
      v10 = v15;
    }
  }
  v12 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64))(a1 + 8LL * v10 + 8);
  if ( v12 )
    return (unsigned int)(**v12)(v12, &unk_180621000, a4);
  return (unsigned int)v9;
}
