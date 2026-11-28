/*
 * XREFs of sub_18041EE90 @ 0x18041EE90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180365794 @ 0x180365794 (sub_180365794.c)
 *     sub_18041E1CC @ 0x18041E1CC (sub_18041E1CC.c)
 *     sub_18041F0F4 @ 0x18041F0F4 (sub_18041F0F4.c)
 *     sub_18041F4B8 @ 0x18041F4B8 (sub_18041F4B8.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18041EE90(__int64 a1, const WCHAR *a2, __int64 a3, unsigned int a4)
{
  unsigned __int64 v4; // rdi
  char *v7; // r12
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r14
  _QWORD *v11; // rbx
  __int64 v12; // r15
  __int64 v13; // rcx
  _QWORD *v14; // rdi
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  char *v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h]
  __int64 v20; // [rsp+50h] [rbp-10h]

  v4 = a4;
  v7 = 0LL;
  v8 = 0;
  if ( (unsigned int)sub_18041F4B8(a1, a2, a2) == 7 )
  {
    pv = 0LL;
    v10 = (unsigned int)v4;
    if ( is_mul_ok(v4, 8uLL) )
    {
      v8 = sub_18004867C(v9, 1, 8 * v4, &pv);
      if ( v8 >= 0 )
      {
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        sub_180055200((__int64)&v18);
        v19 = -1LL;
        v20 = -1LL;
        v8 = sub_18041E1CC(a2, &v18);
        if ( v8 >= 0 )
        {
          if ( (_DWORD)v4 )
          {
            v11 = pv;
            v12 = a3 - (_QWORD)pv;
            v7 = (char *)v4;
            do
            {
              ppv = 0LL;
              *v11 = *(_QWORD *)((char *)v11 + v12);
              if ( PSCreateMemoryPropertyStore(&stru_18061F1D8, &ppv) >= 0
                && (int)sub_180365794((__int64)ppv, *(_QWORD *)((char *)v11 + v12)) >= 0
                && (int)sub_18041F0F4(v13, ppv, v18, 6LL) >= 0 )
              {
                *v11 = ppv;
              }
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 8LL))(*v11);
              sub_180020794((__int64 *)&ppv);
              ++v11;
              --v7;
            }
            while ( v7 );
          }
          ppv = v7;
          sub_18001757C((__int64 *)&ppv);
          v8 = CoCreateInstance(&stru_180678268, 0LL, 1u, &stru_18066A780, &ppv);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(void *, const WCHAR *, __int64))(*(_QWORD *)ppv + 32LL))(ppv, a2, 3LL);
            if ( v8 >= 0 )
            {
              v8 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(*(_QWORD *)ppv + 48LL))(
                     ppv,
                     pv,
                     (unsigned int)v4);
              if ( v8 >= 0 )
                v8 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 120LL))(ppv, 0LL);
            }
          }
          sub_18001757C((__int64 *)&ppv);
        }
        if ( (_DWORD)v4 )
        {
          v14 = pv;
          do
          {
            if ( *v14 )
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 16LL))(*v14);
            ++v14;
            --v10;
          }
          while ( v10 );
        }
        CoTaskMemFree(pv);
        sub_180055200((__int64)&v18);
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v8;
}
