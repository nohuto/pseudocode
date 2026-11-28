/*
 * XREFs of sub_1804DAD80 @ 0x1804DAD80
 * Callers:
 *     sub_1804DAB10 @ 0x1804DAB10 (sub_1804DAB10.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180082A40 @ 0x180082A40 (sub_180082A40.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804DA868 @ 0x1804DA868 (sub_1804DA868.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall sub_1804DAD80(__int64 a1, __int64 *a2, int a3)
{
  __int64 v5; // rbx
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, _QWORD, const IID *, __int64 *); // rdi
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, _QWORD, __int64 *); // rdi
  __int64 v10; // rcx
  _DWORD *v11; // rcx
  int v12; // ecx
  __int64 v13; // r9
  int (__fastcall *v14)(__int64 *, __int64, LPCWSTR *); // rbx
  __int64 v15; // rcx
  _DWORD *v16; // rcx
  int v17; // ecx
  __int64 v18; // r9
  __int64 v19; // [rsp+30h] [rbp-19h] BYREF
  __int64 v20; // [rsp+38h] [rbp-11h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-9h] BYREF
  __int64 v22; // [rsp+48h] [rbp-1h] BYREF
  __int64 v23; // [rsp+50h] [rbp+7h]
  __int64 v24; // [rsp+58h] [rbp+Fh]
  __int64 v25; // [rsp+60h] [rbp+17h] BYREF
  LPCWSTR pszPath; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v27; // [rsp+70h] [rbp+27h]
  __int64 v28; // [rsp+78h] [rbp+2Fh]

  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v5 = *a2;
  if ( a3 == 40988 )
  {
    v21 = 0LL;
    sub_180018090((__int64 *)&v21);
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, void *, const IID *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(v5 + 24))(
           a2,
           0LL,
           &unk_180620D70,
           &stru_180620D80,
           &v21) >= 0 )
    {
      v25 = 0LL;
      if ( (int)sub_1804DA868(&v21, &v25) >= 0 )
      {
        v20 = 0LL;
        v6 = v25;
        v7 = *(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v25 + 32LL);
        sub_180018090(&v20);
        if ( v7(v6, 0LL, &riid, &v20) >= 0 )
        {
          v8 = v20;
          v9 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v20 + 40LL);
          sub_180055200((__int64)&v22);
          v23 = -1LL;
          v24 = -1LL;
          if ( v9(v8, 0LL, &v22) >= 0 )
          {
            v11 = (_DWORD *)sub_180089268(v10, sub_18006A9A0)[1];
            if ( *v11 > 5u )
            {
              if ( sub_180088F14((__int64)v11, 0x400000000000LL) )
              {
                v19 = v22;
                sub_180082A40(v12, (int)&dword_180644747, *(_QWORD *)(a1 + 48) + 8, v13, (const WCHAR **)&v19);
              }
            }
          }
        }
        sub_180018090(&v20);
      }
      sub_18001757C(&v25);
    }
    sub_180018090((__int64 *)&v21);
  }
  else
  {
    sub_180055200((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64 *))(v5 + 40))(a2, 0LL, &v22) >= 0 )
    {
      pszPath = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      v14 = *(int (__fastcall **)(__int64 *, __int64, LPCWSTR *))(*a2 + 40);
      sub_180055200((__int64)&pszPath);
      v27 = -1LL;
      v28 = -1LL;
      if ( v14(a2, 2147647488LL, &pszPath) >= 0 && PathIsRootW(pszPath) )
        sub_1800C69B8((LPVOID *)&v22, (__int64)L"External Drive", 0xFFFFFFFFFFFFFFFFuLL);
      v16 = (_DWORD *)sub_180089268(v15, sub_18006A9A0)[1];
      if ( *v16 > 5u && sub_180088F14((__int64)v16, 0x400000000000LL) )
      {
        v19 = v22;
        sub_180082A40(v17, (int)&dword_180644747, *(_QWORD *)(a1 + 48) + 8, v18, (const WCHAR **)&v19);
      }
      sub_180055200((__int64)&pszPath);
    }
  }
  sub_180055200((__int64)&v22);
}
