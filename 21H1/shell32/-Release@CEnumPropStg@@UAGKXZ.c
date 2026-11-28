/*
 * XREFs of ?Release@CEnumPropStg@@UAGKXZ @ 0x69BAB6F0
 * Callers:
 *     ?Clone@CEnumPropStg@@UAGJPAPAUIEnumSTATPROPSTG@@@Z @ 0x69BAABC0 (-Clone@CEnumPropStg@@UAGJPAPAUIEnumSTATPROPSTG@@@Z.c)
 *     ?SHCreateEnumPropStg@@YGJABU_GUID@@QBQBU_tagpropertykey@@IPAPAUIEnumSTATPROPSTG@@@Z @ 0x69BAB7A6 (-SHCreateEnumPropStg@@YGJABU_GUID@@QBQBU_tagpropertykey@@IPAPAUIEnumSTATPROPSTG@@@Z.c)
 * Callees:
 *     ??_GCEnumPropStg@@AAEPAXI@Z @ 0x69BAAA9F (--_GCEnumPropStg@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CEnumPropStg::Release(CEnumPropStg *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CEnumPropStg::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
