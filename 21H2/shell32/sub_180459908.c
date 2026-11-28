/*
 * XREFs of sub_180459908 @ 0x180459908
 * Callers:
 *     sub_180457498 @ 0x180457498 (sub_180457498.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18045859C @ 0x18045859C (sub_18045859C.c)
 *     sub_1804585D0 @ 0x1804585D0 (sub_1804585D0.c)
 *     sub_1804589F4 @ 0x1804589F4 (sub_1804589F4.c)
 *     sub_180459884 @ 0x180459884 (sub_180459884.c)
 */

HLOCAL __fastcall sub_180459908(unsigned int *a1, int a2)
{
  __int64 v4; // rax
  unsigned int v5; // esi
  void *v6; // rbp
  __int64 v7; // rbx
  void *v8; // rcx
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // kr00_8
  __int64 v17; // rax
  int v18; // ecx
  unsigned int v19; // edx
  __int64 v20; // rt2
  __int64 v21; // rdx
  __int64 v22; // [rsp+20h] [rbp-38h] BYREF
  char v23[4]; // [rsp+28h] [rbp-30h] BYREF
  int v24; // [rsp+2Ch] [rbp-2Ch]

  v4 = sub_1804589F4((__int64)a1, a2);
  v5 = 0;
  v6 = (void *)v4;
  if ( v4 )
  {
    v7 = v4 + 8;
    if ( a2 == 1 )
    {
      sub_1804585D0(a1, v4 + 8);
      sub_18045859C((__int64)a1, v7);
    }
    sub_180459884(a1, v7);
    v8 = v6;
    return LocalFree(v8);
  }
  if ( *((_QWORD *)a1 + 5) )
  {
    if ( a1[6] <= 0xA )
    {
      v10 = a1[6];
      v22 = 0LL;
      if ( is_mul_ok(v10, 8uLL) && (int)sub_1800484CC(v10, 64, 8 * v10, &v22) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)a1 + 104LL))(*(_QWORD *)a1, v23);
        v13 = v22;
        if ( a1[6] )
        {
          do
          {
            v14 = v5;
            v16 = *(int *)(Global_WindowsStorage_Untyped_rgshil(v12, v11) + 48);
            v15 = HIDWORD(v16);
            LODWORD(v15) = v16 % -2;
            *(_DWORD *)(v13 + 8LL * v5) = v16 / -2;
            v17 = Global_WindowsStorage_Untyped_rgshil(4294967294LL, v15);
            v18 = v5 * v24;
            ++v5;
            v19 = *(int *)(v17 + 52) >> 31;
            LODWORD(v17) = *(_DWORD *)(v17 + 52);
            v11 = v19;
            v20 = __SPAIR64__(v19, v17) % 2;
            LODWORD(v17) = __SPAIR64__(v19, v17) / 2;
            LODWORD(v11) = v20;
            v12 = (unsigned int)(v18 - v17);
            *(_DWORD *)(v13 + 8 * v14 + 4) = v12;
          }
          while ( v5 < a1[6] );
        }
        sub_1804585D0(a1, v13);
        sub_18045859C((__int64)a1, v13);
        sub_180459884(a1, v21);
        v8 = (void *)v13;
        return LocalFree(v8);
      }
    }
  }
  return (HLOCAL)sub_180459884(a1, 0LL);
}
