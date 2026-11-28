/*
 * XREFs of ?Release@CProgressTimer@@UAGKXZ @ 0x69BC0050
 * Callers:
 *     _CProgressTimer_CreateInstance@12 @ 0x69BC4CA8 (_CProgressTimer_CreateInstance@12.c)
 * Callees:
 *     ??_GCProgressTimer@@AAEPAXI@Z @ 0x69BBF257 (--_GCProgressTimer@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CProgressTimer::Release(CProgressTimer *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CProgressTimer::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
