/*
 * XREFs of sub_180295AC8 @ 0x180295AC8
 * Callers:
 *     sub_18029438C @ 0x18029438C (sub_18029438C.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180295AC8(__int64 a1)
{
  int v2; // esi
  int v3; // ebp
  unsigned int v4; // ecx
  unsigned int v5; // r12d
  unsigned int v6; // r14d
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD, void *, __int64 *); // rbx
  int v9; // ebx
  unsigned int v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 80) + 48LL))(*(_QWORD *)(a1 + 80), &v11);
  if ( v2 >= 0 )
  {
    v3 = 0;
    v4 = v11;
    do
    {
      ++v3;
      v5 = v4;
      v6 = 0;
      do
      {
        v12 = 0LL;
        v7 = *(_QWORD *)(a1 + 80);
        v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void *, __int64 *))(*(_QWORD *)v7 + 56LL);
        sub_180018090(&v12);
        v9 = v8(v7, v5, v6, &unk_180621110, &v12);
        if ( v9 >= 0 )
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v12 + 64LL))(
                 v12,
                 0LL,
                 (a1 + 8) & -(__int64)(a1 != 0));
        sub_180018090(&v12);
        ++v6;
      }
      while ( v9 >= 0 );
      if ( v9 == -2147217663 )
        v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 80) + 48LL))(
               *(_QWORD *)(a1 + 80),
               &v11);
      if ( v2 < 0 )
        break;
      v4 = v11;
      if ( v5 == v11 )
        break;
    }
    while ( v3 < 5 );
  }
  return (unsigned int)v2;
}
