/*
 * XREFs of ?Release@CAssocArray@@UAGKXZ @ 0x69C1BCB0
 * Callers:
 *     ?Release@CAssocArray@@W3AGKXZ @ 0x699B2280 (-Release@CAssocArray@@W3AGKXZ.c)
 *     ?Release@CAssocArray@@W7AGKXZ @ 0x699B2290 (-Release@CAssocArray@@W7AGKXZ.c)
 *     _CQueryAssociations_CreateInstance@12 @ 0x69C1C061 (_CQueryAssociations_CreateInstance@12.c)
 * Callees:
 *     ??_GCAssocArray@@AAEPAXI@Z @ 0x69C1B4CD (--_GCAssocArray@@AAEPAXI@Z.c)
 */

int __stdcall CAssocArray::Release(CAssocArray *this)
{
  int result; // eax

  result = *((_DWORD *)this + 3) - 1;
  *((_DWORD *)this + 3) = result;
  if ( result <= 0 )
  {
    CAssocArray::`scalar deleting destructor'(this, (unsigned int)this);
    return 0;
  }
  return result;
}
