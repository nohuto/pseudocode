/*
 * XREFs of ?StaticEtwBufferCallback@ETWConsumer@Diagnostics@Microsoft@@CAKPEAU_EVENT_TRACE_LOGFILEW@@@Z @ 0x18013B130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::StaticEtwBufferCallback(struct _EVENT_TRACE_LOGFILEW *a1)
{
  __int64 result; // rax

  result = 1LL;
  ++*((_DWORD *)a1->Context + 83);
  return result;
}
