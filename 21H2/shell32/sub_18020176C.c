/*
 * XREFs of sub_18020176C @ 0x18020176C
 * Callers:
 *     sub_1800A9D58 @ 0x1800A9D58 (sub_1800A9D58.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_18008A528 @ 0x18008A528 (sub_18008A528.c)
 *     sub_1800ABCD0 @ 0x1800ABCD0 (sub_1800ABCD0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180201A6C @ 0x180201A6C (sub_180201A6C.c)
 *     sub_180203EF4 @ 0x180203EF4 (sub_180203EF4.c)
 *     sub_180203F1C @ 0x180203F1C (sub_180203F1C.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18020176C(
        __int64 a1,
        char *a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64 *),
        _QWORD *a4)
{
  __int64 (__fastcall *v7)(_QWORD, const IID *, __int64 *); // rbx
  int v8; // edi
  void *v9; // rsi
  __int64 v10; // rax
  size_t v11; // r15
  char *v12; // rbx
  void *v13; // r14
  void *v14; // rcx
  unsigned __int16 v16[2]; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 v17; // [rsp+24h] [rbp-3Ch] BYREF
  LPVOID pv; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v19; // [rsp+30h] [rbp-30h] BYREF
  LPVOID v20; // [rsp+38h] [rbp-28h] BYREF
  __int64 v21; // [rsp+40h] [rbp-20h] BYREF
  char *v22; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  v21 = 0LL;
  v7 = **a3;
  sub_18001757C(&v21);
  v8 = v7(a3, &stru_18061D2F0, &v21);
  if ( v8 >= 0 )
  {
    v20 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, LPVOID *, unsigned int *))(*(_QWORD *)v21 + 40LL))(v21, &v20, &v19);
    if ( v8 >= 0 )
    {
      pv = 0LL;
      v8 = sub_1800358A8(a2, &pv);
      v9 = pv;
      if ( v8 >= 0 )
      {
        v10 = sub_18008A528((const ITEMIDLIST *)pv, -1091633118);
        if ( v10 )
          *(_DWORD *)(v10 + 4) = -1091633152;
        v8 = sub_180203EF4(v19, v16);
        if ( v8 >= 0 )
        {
          v8 = sub_180203F1C(8LL, v16[0], &v17);
          if ( v8 >= 0 )
          {
            v11 = v17;
            v12 = 0LL;
            v22 = 0LL;
            if ( is_mul_ok(v17, 1uLL) )
            {
              v8 = sub_18004867C(1LL, 1, v17, (void **)&v22);
              v12 = v22;
              if ( v8 >= 0 )
              {
                LODWORD(pv) = (unsigned __int16)v11;
                HIDWORD(pv) = -1091633118;
                sub_1800ABCD0(v22, v11, &pv, 8uLL);
                sub_1800ABCD0(v12 + 8, v11 - 8, v20, v19);
                pv = 0LL;
                v13 = (void *)sub_180201A6C(v9);
                pv = 0LL;
                CoTaskMemFree(0LL);
                v9 = v13;
                pv = v13;
                if ( v13 )
                {
                  v8 = 0;
                  v9 = 0LL;
                  pv = 0LL;
                  *a4 = v13;
                }
                else
                {
                  v8 = -2147024882;
                }
              }
            }
            else
            {
              v8 = -2147024362;
            }
            CoTaskMemFree(v12);
          }
        }
      }
      CoTaskMemFree(v9);
    }
    v14 = v20;
    v20 = 0LL;
    CoTaskMemFree(v14);
  }
  sub_18001757C(&v21);
  return (unsigned int)v8;
}
