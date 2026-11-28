/*
 * XREFs of sub_180258698 @ 0x180258698
 * Callers:
 *     sub_180259B40 @ 0x180259B40 (sub_180259B40.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180256C20 @ 0x180256C20 (sub_180256C20.c)
 */

// Hidden C++ exception states: #wind=8
__int64 sub_180258698()
{
  int v0; // eax
  unsigned int v1; // ebx
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64, __int64 *); // rdi
  unsigned int i; // esi
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, _QWORD, void *, __int64 *); // rdi
  __int64 v7; // rcx
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, __int64 *); // rdi
  LPVOID v10; // rbx
  int (__fastcall *v11)(LPVOID, __int64, _QWORD, __int64 *); // rdi
  __int64 v12; // rcx
  unsigned int v14; // [rsp+38h] [rbp-29h] BYREF
  __int64 v15; // [rsp+40h] [rbp-21h] BYREF
  __int64 v16; // [rsp+48h] [rbp-19h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-11h] BYREF
  int v18; // [rsp+58h] [rbp-9h] BYREF
  __int64 v19; // [rsp+60h] [rbp-1h] BYREF
  __int64 v20; // [rsp+68h] [rbp+7h] BYREF
  __int64 v21; // [rsp+70h] [rbp+Fh]
  __int64 v22; // [rsp+78h] [rbp+17h]
  __int64 v23; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v24; // [rsp+88h] [rbp+27h]
  __int64 v25; // [rsp+90h] [rbp+2Fh]
  __int64 v26; // [rsp+98h] [rbp+37h] BYREF
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh]

  ppv = 0LL;
  v19 = 0LL;
  v16 = 0LL;
  v15 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v14 = 0;
  sub_180018090((__int64 *)&ppv);
  v0 = CoCreateInstance(&stru_180624AE0, 0LL, 1u, &stru_18061D5A0, &ppv);
  v1 = v0;
  if ( v0 < 0 )
    goto LABEL_5;
  v0 = sub_180256C20((__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))&ppv, &v19);
  v1 = v0;
  if ( v0 < 0 )
    goto LABEL_5;
  v2 = v19;
  v3 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 24LL);
  sub_18001757C(&v16);
  v0 = v3(v2, &v16);
  v1 = v0;
  if ( v0 >= 0
    && (v0 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v14), v1 = v0, v0 >= 0) )
  {
    for ( i = 0; i < v14; ++i )
    {
      v5 = v16;
      v6 = *(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v16 + 32LL);
      v7 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      if ( v6(v5, i, &unk_1806539B0, &v15) >= 0 )
      {
        v8 = v15;
        v9 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 24LL);
        sub_180055200((__int64)&v20);
        v21 = -1LL;
        v22 = -1LL;
        if ( v9(v8, &v20) >= 0 )
        {
          v10 = ppv;
          v11 = *(int (__fastcall **)(LPVOID, __int64, _QWORD, __int64 *))(*(_QWORD *)ppv + 136LL);
          sub_180055200((__int64)&v23);
          v24 = -1LL;
          v25 = -1LL;
          if ( v11(v10, v20, 0LL, &v23) >= 0 )
          {
            v26 = 0LL;
            v18 = 0;
            if ( (int)CfGetSyncRootInfoByPath(v23, 0LL, &v26, 8LL, &v18) >= 0 )
            {
              SetStoragePolicySettings(1LL, v20);
              SetStoragePolicySettings(7LL, v20);
            }
          }
        }
      }
    }
    v1 = 0;
  }
  else
  {
LABEL_5:
    sub_1800D1940((int)retaddr, 2081, (int)"shell\\shell32\\lowdisk.cpp", v0);
  }
  sub_180055200((__int64)&v23);
  sub_180055200((__int64)&v20);
  v12 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  sub_18001757C(&v16);
  sub_18001757C(&v19);
  sub_180018090((__int64 *)&ppv);
  return v1;
}
