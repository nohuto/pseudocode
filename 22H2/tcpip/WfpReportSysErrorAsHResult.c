/*
 * XREFs of WfpReportSysErrorAsHResult @ 0x1C014ACD0
 * Callers:
 *     WfpAleAuditEvent @ 0x1C013EC58 (WfpAleAuditEvent.c)
 *     BfeArrayValidate @ 0x1C01872FC (BfeArrayValidate.c)
 * Callees:
 *     WPP_SF_sD @ 0x1C014ABE0 (WPP_SF_sD.c)
 */

__int64 __fastcall WfpReportSysErrorAsHResult(__int64 a1, const char *a2, int a3)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xDu,
      (__int64)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
      a2,
      a3);
  }
  return -1073741823LL;
}
