/*
 * XREFs of sub_18041EA50 @ 0x18041EA50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042008C @ 0x18042008C (sub_18042008C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 sub_18041EA50()
{
  HRESULT v0; // esi
  unsigned int i; // r14d
  LPVOID v2; // rbx
  int (__fastcall *v3)(LPVOID, _QWORD, __int64 *, int *); // rdi
  __int64 v4; // rcx
  int v6; // [rsp+28h] [rbp-48h]
  LPVOID ppv; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v8; // [rsp+48h] [rbp-28h] BYREF
  int v9; // [rsp+4Ch] [rbp-24h] BYREF
  __int64 v10; // [rsp+50h] [rbp-20h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h]
  __int64 v12; // [rsp+60h] [rbp-10h]

  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  v0 = CoCreateInstance(&stru_180678258, 0LL, 1u, &stru_18066A750, &ppv);
  if ( v0 >= 0 )
  {
    v0 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 24LL))(ppv);
    if ( v0 >= 0 )
    {
      v0 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)ppv + 48LL))(ppv, &v8);
      if ( v0 >= 0 )
      {
        for ( i = 0; i < v8; ++i )
        {
          v10 = 0LL;
          v11 = 0LL;
          v12 = 0LL;
          v2 = ppv;
          v3 = *(int (__fastcall **)(LPVOID, _QWORD, __int64 *, int *))(*(_QWORD *)ppv + 56LL);
          sub_180055200((__int64)&v10);
          v11 = -1LL;
          v12 = -1LL;
          if ( v3(v2, i, &v10, &v9) >= 0 && v9 == 8 )
          {
            LOBYTE(v6) = 0;
            sub_18042008C(v4, v10, 7LL, 0LL, 0, v6, 0);
          }
          sub_180055200((__int64)&v10);
        }
      }
    }
  }
  sub_18001757C((__int64 *)&ppv);
  return (unsigned int)v0;
}
