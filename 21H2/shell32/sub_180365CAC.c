/*
 * XREFs of sub_180365CAC @ 0x180365CAC
 * Callers:
 *     sub_180363380 @ 0x180363380 (sub_180363380.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180365CAC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+24h] [rbp-14h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a2 + 48LL))(a2, 1614807040LL, &v5);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a3 + 48LL))(a3, 1614807040LL, &v6);
    if ( (int)result >= 0 )
    {
      if ( v5 == v6 )
      {
        return 0LL;
      }
      else if ( (v5 & 0x60400000) == 0x60400000 )
      {
        return 0xFFFFLL;
      }
      else
      {
        return (v6 & 0x60400000) == 1614807040;
      }
    }
  }
  return result;
}
