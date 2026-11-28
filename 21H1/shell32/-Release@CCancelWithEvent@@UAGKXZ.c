/*
 * XREFs of ?Release@CCancelWithEvent@@UAGKXZ @ 0x69C63D80
 * Callers:
 *     ?CCancelWithEvent_CreateInstance@@YGJPAXABU_GUID@@PAPAX@Z @ 0x69C63C3E (-CCancelWithEvent_CreateInstance@@YGJPAXABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??_GCCancelWithEvent@@AAEPAXI@Z @ 0x69C63BE2 (--_GCCancelWithEvent@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CCancelWithEvent::Release(CCancelWithEvent *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CCancelWithEvent::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
