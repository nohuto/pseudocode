/*
 * XREFs of sub_18051BD30 @ 0x18051BD30
 * Callers:
 *     sub_1804475B0 @ 0x1804475B0 (sub_1804475B0.c)
 *     sub_18051C6F4 @ 0x18051C6F4 (sub_18051C6F4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805132B0 @ 0x1805132B0 (sub_1805132B0.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_50 @ 0x180513484 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_50.c)
 *     sub_1805142A8 @ 0x1805142A8 (sub_1805142A8.c)
 *     sub_180514360 @ 0x180514360 (sub_180514360.c)
 *     sub_18051BF44 @ 0x18051BF44 (sub_18051BF44.c)
 *     sub_1805208B8 @ 0x1805208B8 (sub_1805208B8.c)
 *     sub_180521100 @ 0x180521100 (sub_180521100.c)
 *     sub_180522C24 @ 0x180522C24 (sub_180522C24.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18051BD30(_QWORD *a1)
{
  __int64 v2; // rdx
  int v3; // ebx
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned int i; // esi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64 *); // rdi
  int v11; // eax
  unsigned int v13; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v18[40]; // [rsp+50h] [rbp-B0h] BYREF

  sub_1805132B0((__int64)v18, (__int64)"AddLibraryLocation");
  v18[0] = off_1805CF680;
  sub_1805142A8((__int64)v18, 2);
  v17[0] = 0LL;
  sub_18001757C(v17);
  v3 = sub_180522C24(a1[41], v2, v17);
  if ( v3 >= 0 )
  {
    v16 = 0LL;
    sub_180018090(&v16);
    v4 = v17[0];
    v5 = a1[41];
    v6 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 128LL))(a1);
    v3 = sub_180521100(v6, v5, v4, &v16);
    if ( v3 >= 0 )
    {
      v14 = 0LL;
      sub_180018090(&v14);
      v3 = sub_1805208B8(v16, v7, &v14);
      if ( v3 >= 0 )
      {
        (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v14 + 56LL))(v14, &v13);
        for ( i = 0; i < v13; ++i )
        {
          v15 = 0LL;
          v9 = v14;
          v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v14 + 64LL);
          sub_180018090(&v15);
          v3 = v10(v9, i, &v15);
          if ( v3 >= 0 )
          {
            v11 = sub_18051BF44(a1, v15);
            if ( !v3 )
              v3 = v11;
          }
          sub_180018090(&v15);
        }
      }
      sub_180018090(&v14);
    }
    sub_180018090(&v16);
  }
  sub_180514360((__int64)v18, v3);
  sub_18001757C(v17);
  return std::stringbuf::~stringbuf(v18);
}
