/*
 * XREFs of sub_180264850 @ 0x180264850
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180264850(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *(_DWORD *)(a4 + 8) = 0;
  *(_WORD *)a4 = 19;
  if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_180677D00,
         &pvar) >= 0 )
  {
    *(_DWORD *)(a4 + 8) = pvar.lVal + 10;
    PropVariantClear(&pvar);
  }
  return 0LL;
}
