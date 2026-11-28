/*
 * XREFs of ?Release@CCollectionSink@@UAGKXZ @ 0x6994B740
 * Callers:
 *     _WrapSinkAndAdviseCollection@16 @ 0x6994B6D8 (_WrapSinkAndAdviseCollection@16.c)
 * Callees:
 *     ??_GCCollectionSink@@AAEPAXI@Z @ 0x699787BC (--_GCCollectionSink@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CCollectionSink::Release(CCollectionSink *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CCollectionSink::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
