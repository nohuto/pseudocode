/*
 * XREFs of sub_180342430 @ 0x180342430
 * Callers:
 *     sub_180346434 @ 0x180346434 (sub_180346434.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18034681C @ 0x18034681C (sub_18034681C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180342430(__int64 a1, unsigned __int16 a2, _QWORD *a3)
{
  unsigned int v4; // edi
  int v6; // esi
  _QWORD *v7; // rbx
  __int64 v8; // rdi
  _QWORD *v9; // rax
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF

  v4 = a2;
  *a3 = 0LL;
  pv = 0LL;
  v6 = sub_18004867C(a1, 1, 0x28uLL, &pv);
  v7 = pv;
  if ( v6 >= 0 )
  {
    if ( (unsigned __int16)v4 > 0x18u )
    {
      *(_OWORD *)pv = *(_OWORD *)a1;
      v7[2] = *(_QWORD *)(a1 + 16);
      v11 = 0LL;
      sub_180018090(&v11);
      v6 = sub_18034681C(a1, v4, &v11);
      if ( v6 >= 0 )
      {
        v8 = v11;
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 40LL))(v11, 24LL, 0LL, 0LL);
        if ( v6 >= 0 )
        {
          v6 = SHCORE_107(v8, v7 + 3);
          if ( v6 >= 0 )
          {
            v6 = SHCORE_107(v8, v7 + 4);
            if ( v6 >= 0 )
            {
              v9 = v7;
              v7 = 0LL;
              *a3 = v9;
            }
          }
        }
      }
      sub_180018090(&v11);
    }
    else
    {
      v6 = -2147418113;
    }
  }
  CoTaskMemFree(v7);
  return (unsigned int)v6;
}
