/*
 * XREFs of ?GetMetadataProviders@MetadataEngine@Diagnostics@Microsoft@@QEBAAEBVForwarderMap@23@XZ @ 0x1801EAC34
 * Callers:
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802340FC (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

const struct Microsoft::Diagnostics::ForwarderMap *__fastcall Microsoft::Diagnostics::MetadataEngine::GetMetadataProviders(
        Microsoft::Diagnostics::MetadataEngine *this)
{
  return (Microsoft::Diagnostics::MetadataEngine *)((char *)this + 104);
}
