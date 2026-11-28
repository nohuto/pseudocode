/*
 * XREFs of sub_1803E32DC @ 0x1803E32DC
 * Callers:
 *     sub_1803E23A0 @ 0x1803E23A0 (sub_1803E23A0.c)
 *     sub_1803E2E88 @ 0x1803E2E88 (sub_1803E2E88.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800F90A4 @ 0x1800F90A4 (sub_1800F90A4.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1803E32DC(__int64 a1, __int64 a2)
{
  int v3; // esi
  int (__fastcall ***v4)(_QWORD, void *, __int64 *); // rdi
  int (__fastcall *v5)(_QWORD, void *, __int64 *); // rbx
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, const IID *, __int64 *); // rdi
  __int64 *v8; // r15
  unsigned int v9; // r14d
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, __int64 *); // rdi
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, __int64, __int64 *); // rdi
  unsigned int v15; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+28h] [rbp-38h] BYREF
  __int64 v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h]
  __int64 v21; // [rsp+50h] [rbp-10h]

  v3 = 0;
  v18 = 0LL;
  v4 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a2 + 32);
  v5 = **v4;
  sub_18001757C(&v18);
  if ( v5(v4, &unk_180662A38, &v18) >= 0 )
  {
    v16 = 0LL;
    v6 = v18;
    v7 = *(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v18 + 48LL);
    sub_180018090(&v16);
    if ( v7(v6, &stru_18061F048, &v16) >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 56LL))(v16, &v15);
      if ( v3 >= 0 )
      {
        v8 = (__int64 *)(a2 + 48);
        if ( sub_1800F90A4((void **)v8) )
        {
          if ( sub_180035524(v8, v15) )
          {
            v3 = 0;
            v9 = 0;
            do
            {
              if ( v9 >= v15 )
                break;
              v17 = 0LL;
              v10 = v16;
              v11 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 64LL);
              sub_180018090(&v17);
              v3 = v11(v10, v9, &v17);
              if ( v3 >= 0 )
              {
                v19 = 0LL;
                v20 = 0LL;
                v21 = 0LL;
                v12 = v17;
                v13 = *(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v17 + 40LL);
                sub_180055200((__int64)&v19);
                v20 = -1LL;
                v21 = -1LL;
                if ( v13(v12, 2147844096LL, &v19) >= 0 )
                {
                  v3 = sub_1800FE694(v8, v19);
                  if ( v3 >= 0 )
                  {
                    v19 = 0LL;
                    v21 = 0LL;
                    v20 = 0LL;
                  }
                }
                sub_180055200((__int64)&v19);
              }
              sub_180018090(&v17);
              ++v9;
            }
            while ( v3 >= 0 );
          }
          else
          {
            v3 = -2147024882;
          }
        }
        else
        {
          v3 = -2147418113;
        }
      }
    }
    sub_180018090(&v16);
  }
  sub_18001757C(&v18);
  return (unsigned int)v3;
}
