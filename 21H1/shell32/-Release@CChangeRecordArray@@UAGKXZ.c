/*
 * XREFs of ?Release@CChangeRecordArray@@UAGKXZ @ 0x69C29900
 * Callers:
 *     ?CreateChangeRecordArray@@YGJPAUIItemStore@@PAV?$CDSA@UtagITEM_CHANGE_RECORD@@@@ABU_GUID@@PAPAX@Z @ 0x69C280D8 (-CreateChangeRecordArray@@YGJPAUIItemStore@@PAV-$CDSA@UtagITEM_CHANGE_RECORD@@@@ABU_GUID@@PAPAX@.c)
 * Callees:
 *     ??_ECChangeRecordArray@@EAEPAXI@Z @ 0x69C27B10 (--_ECChangeRecordArray@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CChangeRecordArray::Release(CChangeRecordArray *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CChangeRecordArray::`vector deleting destructor'(this, 1);
  return v1;
}
