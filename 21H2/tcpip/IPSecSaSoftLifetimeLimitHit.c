/*
 * XREFs of IPSecSaSoftLifetimeLimitHit @ 0x1C023A570
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C0239190 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00F005C (WPP_SF_.c)
 *     IPSecRekeySa @ 0x1C024C734 (IPSecRekeySa.c)
 */

__int64 __fastcall IPSecSaSoftLifetimeLimitHit(__int64 a1, __int64 a2)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x17u, (__int64)&WPP_f6d61a967b5a399c2afc7a85c067e8cc_Traceguids);
  }
  return IPSecRekeySa(a1, a2);
}
