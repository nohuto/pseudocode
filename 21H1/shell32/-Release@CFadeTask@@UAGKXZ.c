/*
 * XREFs of ?Release@CFadeTask@@UAGKXZ @ 0x698D12D0
 * Callers:
 *     _CFadeTask_CreateInstance@12 @ 0x698D1190 (_CFadeTask_CreateInstance@12.c)
 *     ?s_FadeThreadProc@CFadeTask@@CGKPAX@Z @ 0x69CD6F70 (-s_FadeThreadProc@CFadeTask@@CGKPAX@Z.c)
 * Callees:
 *     ??_GCFadeTask@@AAEPAXI@Z @ 0x698D12F5 (--_GCFadeTask@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CFadeTask::Release(CFadeTask *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CFadeTask::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
