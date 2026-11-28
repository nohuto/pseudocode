/*
 * XREFs of ?Release@CFilterEventSink@@UAGKXZ @ 0x69C0C750
 * Callers:
 *     _CFilterEventSink_CreateInstance@16 @ 0x69C0C7A4 (_CFilterEventSink_CreateInstance@16.c)
 * Callees:
 *     ??_GCFilterEventSink@@AAEPAXI@Z @ 0x69C0C004 (--_GCFilterEventSink@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CFilterEventSink::Release(CFilterEventSink *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CFilterEventSink::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
