/*
 * XREFs of sub_1800F3A60 @ 0x1800F3A60
 * Callers:
 *     sub_1800F3994 @ 0x1800F3994 (sub_1800F3994.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F3A60(__int64 a1, __int64 a2)
{
  unsigned int v3; // edx
  __int64 v4; // rcx
  int v5; // eax
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h] BYREF

  v7 = a2;
  v3 = 0;
  if ( (*(_BYTE *)(a1 + 636) & 0x30) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 72);
    v8 = 1879048192;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v4 + 72LL))(v4, 1LL, &v7, &v8);
    v3 = v5;
    if ( v5 >= 0 )
    {
      if ( (v8 & 0x50000000) != 0 )
      {
        if ( (*(_BYTE *)(a1 + 636) & 0x20) != 0 )
        {
          if ( (v8 & 0x20000000) == 0 )
            return (unsigned int)-2147467259;
          return (unsigned int)v5;
        }
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return v3;
}
