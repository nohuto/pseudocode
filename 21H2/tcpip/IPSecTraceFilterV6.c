/*
 * XREFs of IPSecTraceFilterV6 @ 0x1C024DBB0
 * Callers:
 *     IPSecTraceFilter @ 0x1C023EBF0 (IPSecTraceFilter.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x1C024893C (IPSecTraceFilterFromIndexingInfo.c)
 * Callees:
 *     WPP_SF__IPV6__IPV6_ @ 0x1C01869D0 (WPP_SF__IPV6__IPV6_.c)
 */

__int64 __fastcall IPSecTraceFilterV6(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = *((unsigned __int8 *)WPP_GLOBAL_Control + 41);
    if ( (unsigned int)result >= (unsigned int)a2 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      return WPP_SF__IPV6__IPV6_(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, a1, a1 + 16);
  }
  return result;
}
