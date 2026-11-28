/*
 * XREFs of ??$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z @ 0x180110890
 * Callers:
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z @ 0x180096380 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@P.c)
 *     ??$ReadFields@UPropertyCounter@?1??TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z@@MetadataReader@TraceLogging@@AEAAKAEAIAEAUField@01@QEAUFieldNode@01@AEAEAEAUPropertyCounter@?1??TeiFromPayload@01@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z@@Z @ 0x1800978E0 (--$ReadFields@UPropertyCounter@-1--TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TraceLogging::MetadataReader::Skip<unsigned short>(_QWORD *a1, unsigned __int16 a2)
{
  if ( a1[1] - *a1 < (__int64)a2 )
    return 1392LL;
  *a1 += a2;
  return 0LL;
}
