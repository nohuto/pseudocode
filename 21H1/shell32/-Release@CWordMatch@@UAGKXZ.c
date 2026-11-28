/*
 * XREFs of ?Release@CWordMatch@@UAGKXZ @ 0x69A60100
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YGHABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x69A6276B (-_LikeOpCompareValuesWorker@@YGHABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ??_GCWordMatch@@QAEPAXI@Z @ 0x69A5C835 (--_GCWordMatch@@QAEPAXI@Z.c)
 */

signed __int32 __stdcall CWordMatch::Release(CWordMatch *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CWordMatch::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
