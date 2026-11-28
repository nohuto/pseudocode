/*
 * XREFs of WPP_SF_sDq_guid_D @ 0x1C005E51C
 * Callers:
 *     TxfAdvanceBaseLsn @ 0x1C005CD74 (TxfAdvanceBaseLsn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sDq_guid_D(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_d5a8cf7e1607313706c57fcbac04f44e_Traceguids);
}
