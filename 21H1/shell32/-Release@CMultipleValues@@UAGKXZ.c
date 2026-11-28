/*
 * XREFs of ?Release@CMultipleValues@@UAGKXZ @ 0x698BE6A0
 * Callers:
 *     ?IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z @ 0x698BE32B (-IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z.c)
 *     ?CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BFA15 (-CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 * Callees:
 *     ??_GCMultipleValues@@AAEPAXI@Z @ 0x698BF9E2 (--_GCMultipleValues@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CMultipleValues::Release(CMultipleValues *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CMultipleValues::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
