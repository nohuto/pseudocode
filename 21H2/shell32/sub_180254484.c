/*
 * XREFs of sub_180254484 @ 0x180254484
 * Callers:
 *     sub_180006220 @ 0x180006220 (sub_180006220.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180254484(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v5; // [rsp+30h] [rbp-18h]

  v5 = a3;
  if ( a3 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, a2, 2LL) < 0 )
    {
      return 0;
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
      return v5;
    }
  }
  return a3;
}
