/*
 * XREFs of ?Release@CWordMatch@@UAGKXZ @ 0x1030EB00
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YGHABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1031137B (-_LikeOpCompareValuesWorker@@YGHABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ??_GCWordMatch@@QAEPAXI@Z @ 0x10308F4D (--_GCWordMatch@@QAEPAXI@Z.c)
 */

signed __int32 __stdcall CWordMatch::Release(CWordMatch *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CWordMatch::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
