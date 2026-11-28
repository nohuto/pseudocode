/*
 * XREFs of ?StaticListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x18022DF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::StaticListenerThreadProc(struct _GUID *this)
{
  return Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc(this);
}
