/*
 * XREFs of sub_1804E37E0 @ 0x1804E37E0
 * Callers:
 *     sub_1804E2950 @ 0x1804E2950 (sub_1804E2950.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804E3634 @ 0x1804E3634 (sub_1804E3634.c)
 *     sub_1804E3720 @ 0x1804E3720 (sub_1804E3720.c)
 */

__int64 __fastcall sub_1804E37E0(__int64 a1, void **a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  unsigned int v6; // edx
  unsigned int v7; // ecx
  unsigned int v8; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 )
    result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &v8);
  else
    result = 2147500037LL;
  if ( (int)result >= 0 )
  {
    v6 = *(_DWORD *)(a1 + 48);
    result = 2147500037LL;
    v7 = v8;
    if ( v6 >= v8 )
    {
LABEL_11:
      result = sub_1804E3720(a1, v6 - v7, a2);
      ++*(_DWORD *)(a1 + 48);
    }
    else
    {
      while ( (int)result < 0 )
      {
        if ( v6 < v7 )
        {
          result = sub_1804E3634(a1, v6, a2);
          v6 = *(_DWORD *)(a1 + 48);
          v7 = v8;
        }
        *(_DWORD *)(a1 + 48) = ++v6;
        if ( v6 >= v7 )
        {
          if ( (int)result >= 0 )
            return result;
          goto LABEL_11;
        }
      }
    }
  }
  return result;
}
