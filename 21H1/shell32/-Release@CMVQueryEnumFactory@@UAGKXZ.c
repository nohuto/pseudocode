/*
 * XREFs of ?Release@CMVQueryEnumFactory@@UAGKXZ @ 0x69B3A7E0
 * Callers:
 *     ?CMVQueryEnumFactory_Create@@YGJABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x69B38F1D (-CMVQueryEnumFactory_Create@@YGJABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??_GCMVQueryEnumFactory@@AAEPAXI@Z @ 0x69B38B17 (--_GCMVQueryEnumFactory@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CMVQueryEnumFactory::Release(CMVQueryEnumFactory *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CMVQueryEnumFactory::`scalar deleting destructor'((ElementWrapper **)this, (unsigned int)this);
  return v1;
}
