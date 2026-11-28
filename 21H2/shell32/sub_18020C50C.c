/*
 * XREFs of sub_18020C50C @ 0x18020C50C
 * Callers:
 *     sub_18020C3B4 @ 0x18020C3B4 (sub_18020C3B4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020C474 @ 0x18020C474 (sub_18020C474.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18020C50C(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, void *, const IID *, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)); // rbx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, const IID *, __int64 *); // rdi
  unsigned int v9; // esi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, void *, __int64 *); // rdi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, const IID *, __int64 *); // rdi
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h] BYREF
  __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, const IID *, __int64 *); // [rsp+58h] [rbp-18h] BYREF
  unsigned int v21; // [rsp+60h] [rbp-10h] BYREF

  *a2 = 0LL;
  v20 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)a1 + 24LL);
  sub_18001757C((__int64 *)&v20);
  v5 = v4(a1, 0LL, &unk_18061F088, &stru_18061F0F8, &v20);
  if ( v5 >= 0 )
  {
    v19 = 0LL;
    sub_18001757C(&v19);
    v5 = sub_18020C474(v20, v6, &v19);
    if ( v5 >= 0 )
    {
      v16 = 0LL;
      v7 = v19;
      v8 = *(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v19 + 64LL);
      sub_180018090(&v16);
      v5 = v8(v7, 0LL, &stru_18061F018, &v16);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v21);
        if ( v5 >= 0 )
        {
          ppv = 0LL;
          sub_180018090((__int64 *)&ppv);
          v5 = CoCreateInstance(&stru_18061EFF8, 0LL, 1u, &stru_18061F018, &ppv);
          v9 = 0;
          if ( v5 >= 0 )
          {
            do
            {
              if ( v9 >= v21 )
                break;
              v18 = 0LL;
              v10 = v16;
              v11 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v16 + 32LL);
              sub_18001757C(&v18);
              v5 = v11(v10, v9, &unk_1806281E8, &v18);
              if ( v5 >= 0 )
              {
                v17 = 0LL;
                v12 = v18;
                v13 = *(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v18 + 120LL);
                sub_180018090(&v17);
                v5 = v13(v12, &riid, &v17);
                if ( v5 >= 0 )
                  v5 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v17);
                sub_180018090(&v17);
              }
              sub_18001757C(&v18);
              ++v9;
            }
            while ( v5 >= 0 );
            if ( v5 >= 0 )
              v5 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))ppv)(ppv, &stru_18061F048, a2);
          }
          sub_180018090((__int64 *)&ppv);
        }
      }
      sub_180018090(&v16);
    }
    sub_18001757C(&v19);
  }
  sub_18001757C((__int64 *)&v20);
  return (unsigned int)v5;
}
