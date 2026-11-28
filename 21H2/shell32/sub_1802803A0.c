/*
 * XREFs of sub_1802803A0 @ 0x1802803A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E100 @ 0x18020E100 (sub_18020E100.c)
 *     sub_18053AE14 @ 0x18053AE14 (sub_18053AE14.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802803A0(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64, LPVOID *); // rdi
  int v11; // [rsp+20h] [rbp-30h] BYREF
  int v12; // [rsp+24h] [rbp-2Ch] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v15[8]; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 1;
  v7 = 0;
  if ( a2 )
  {
    v7 = sub_18020E100(a2, (__int64)&v12);
    if ( v7 >= 0 && v12 == 1 )
    {
      v7 = -2147483638;
      if ( a3 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v12);
        if ( v7 >= 0 && v12 == 1 )
        {
          v13 = 0LL;
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, 0LL, &v13);
          if ( v7 >= 0
            && !(*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v13 + 48LL))(v13, 64LL, v15) )
          {
            pv = 0LL;
            v8 = v13;
            v9 = *(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v13 + 40LL);
            CoTaskMemFree(0LL);
            v7 = v9(v8, 2147844096LL, &pv);
            if ( v7 >= 0 )
            {
              v7 = sub_18053AE14(pv, &v11);
              if ( v7 >= 0 )
              {
                if ( v11 )
                  *a4 = 0;
              }
            }
            CoTaskMemFree(pv);
          }
          sub_180006170(&v13);
        }
      }
    }
  }
  return (unsigned int)v7;
}
