/*
 * XREFs of sub_1802B9F78 @ 0x1802B9F78
 * Callers:
 *     sub_1802B8BE0 @ 0x1802B8BE0 (sub_1802B8BE0.c)
 *     sub_1802BA3D0 @ 0x1802BA3D0 (sub_1802BA3D0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802B9F78(__int64 a1, __int64 *a2, bool *a3)
{
  int v6; // edi
  __int64 v7; // rax
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+38h] [rbp-30h] BYREF

  if ( a2 )
    *a2 = 0LL;
  *a3 = 0;
  v6 = 0;
  if ( *(_DWORD *)(a1 + 2088) )
  {
    if ( !a2 )
    {
LABEL_12:
      *a3 = *(_DWORD *)(a1 + 2088) == 1;
      return (unsigned int)v6;
    }
    v6 = STORAGE_SHCreateShellItemArrayFromDataObject(a1, &stru_18061F048, a2);
  }
  else
  {
    v9 = 0LL;
    sub_180018090(&v9);
    v6 = STORAGE_SHCreateShellItemArrayFromDataObject(a1, &stru_18061F048, &v9);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v9 + 48LL))(
             v9,
             2LL,
             0x20000000LL,
             &v10);
      if ( v6 >= 0 )
      {
        *(_DWORD *)(a1 + 2088) = 2 - ((v10 & 0x20000000) != 0);
        if ( a2 )
        {
          v7 = v9;
          v9 = 0LL;
          *a2 = v7;
        }
      }
    }
    sub_180018090(&v9);
  }
  if ( v6 >= 0 )
    goto LABEL_12;
  return (unsigned int)v6;
}
