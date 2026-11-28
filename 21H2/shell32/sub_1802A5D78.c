/*
 * XREFs of sub_1802A5D78 @ 0x1802A5D78
 * Callers:
 *     sub_1802A55B8 @ 0x1802A55B8 (sub_1802A55B8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A4E8C @ 0x1802A4E8C (sub_1802A4E8C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802A5D78(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  int v9; // eax
  __int64 v11; // [rsp+40h] [rbp-19h] BYREF
  int v12; // [rsp+48h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-9h] BYREF
  __int64 v14; // [rsp+58h] [rbp-1h]
  __int64 v15; // [rsp+60h] [rbp+7h]
  __int64 v16; // [rsp+68h] [rbp+Fh]

  v8 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))a1)(a1, &stru_18061F1E8, &v11);
  if ( v8 >= 0 )
  {
    do
    {
      pv = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v8 = sub_1802A4E8C(a2, &pv);
      if ( v8 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, __int64, const IID *, __int64))(*(_QWORD *)v11 + 80LL))(
               v11,
               pv,
               (unsigned int)v14,
               2LL,
               &stru_18061F1D8,
               a4);
        v8 = v9;
        if ( v9 < 0 )
        {
          if ( a3 )
          {
            if ( v9 == -2147287035
              && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 0x40000LL, &v12) >= 0
              && v12 == 0x40000 )
            {
              v8 = -2144927681;
            }
            v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)a3 + 56LL))(
                   a3,
                   a1,
                   0LL,
                   (unsigned int)v8,
                   0LL,
                   0);
          }
        }
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    while ( v8 == 2555908 );
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v8;
}
