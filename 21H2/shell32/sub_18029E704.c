/*
 * XREFs of sub_18029E704 @ 0x18029E704
 * Callers:
 *     sub_18029D050 @ 0x18029D050 (sub_18029D050.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_1800E8FE8 @ 0x1800E8FE8 (sub_1800E8FE8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029ED84 @ 0x18029ED84 (sub_18029ED84.c)
 */

__int64 __fastcall sub_18029E704(__int64 *a1, IStream *a2, __int64 a3)
{
  int v6; // ebx
  ITEMIDLIST *pv; // [rsp+30h] [rbp-68h]
  int v9; // [rsp+38h] [rbp-60h] BYREF
  IID rclsid; // [rsp+48h] [rbp-50h] BYREF
  int v11; // [rsp+58h] [rbp-40h]

  v6 = sub_18029ED84(a2);
  if ( v6 >= 0 )
  {
    if ( v11 )
    {
      sub_180035558(a1 + 64);
      v6 = CoCreateInstance(&rclsid, 0LL, 5u, &stru_180634250, (LPVOID *)a1 + 64);
      if ( v6 < 0
        || (v6 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1[64] + 176LL))(a1[64], 1LL, &v9),
            v6 < 0) )
      {
LABEL_12:
        CoTaskMemFree(pv);
        return (unsigned int)v6;
      }
      if ( (v9 & 0x20000) != 0 )
      {
        ((void (__fastcall *)(IStream *))a2->lpVtbl->AddRef)(a2);
        if ( a3 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
        a1[65] = (__int64)a2;
        a1[66] = a3;
      }
      else
      {
        v6 = -2147467263;
      }
    }
    if ( v6 >= 0 )
      v6 = sub_1800E8FE8((__int64)a1, pv, 0);
    goto LABEL_12;
  }
  return (unsigned int)v6;
}
