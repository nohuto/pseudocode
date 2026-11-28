/*
 * XREFs of sub_18008055C @ 0x18008055C
 * Callers:
 *     sub_18007E32C @ 0x18007E32C (sub_18007E32C.c)
 *     sub_180213B8C @ 0x180213B8C (sub_180213B8C.c)
 *     sub_18043D3E0 @ 0x18043D3E0 (sub_18043D3E0.c)
 *     sub_18047E9E0 @ 0x18047E9E0 (sub_18047E9E0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180080684 @ 0x180080684 (sub_180080684.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18008055C(__int64 a1, ITEMIDLIST *a2, _QWORD *a3)
{
  int v5; // ebx
  int v6; // edx
  int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // r14
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+48h] [rbp-18h]

  *a3 = 0LL;
  v5 = 0;
  if ( a2 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    sub_180055200((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    v5 = sub_180086AE0(v7, v6, 0, 260);
    if ( v5 >= 0 )
    {
      ppv = 0LL;
      sub_180018090((__int64 *)&ppv);
      if ( SHCreateItemFromIDList(a2, &riid, &ppv) >= 0 )
        sub_180080684(v8, ppv);
      v9 = v12;
      v5 = sub_18008AEDC(a2, 0LL);
      if ( v5 >= 0 )
      {
        v12 = 0LL;
        v14 = 0LL;
        v13 = 0LL;
        *a3 = v9;
      }
      sub_180018090((__int64 *)&ppv);
    }
    sub_180055200((__int64)&v12);
  }
  return (unsigned int)v5;
}
