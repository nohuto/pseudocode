/*
 * XREFs of WPP_SF_sDq_guid_D @ 0x1C005CDBC
 * Callers:
 *     TxfAdvanceBaseLsn @ 0x1C005B614 (TxfAdvanceBaseLsn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sDq_guid_D(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_e855384a9fab38aed29aa8c67ad2ceba_Traceguids);
}
