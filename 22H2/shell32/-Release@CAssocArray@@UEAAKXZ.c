/*
 * XREFs of ?Release@CAssocArray@@UEAAKXZ @ 0x18046E200
 * Callers:
 *     ?Release@CAssocArray@@W7EAAKXZ @ 0x18015B2F0 (-Release@CAssocArray@@W7EAAKXZ.c)
 *     ?Release@CAssocArray@@WBA@EAAKXZ @ 0x18015B300 (-Release@CAssocArray@@WBA@EAAKXZ.c)
 *     CQueryAssociations_CreateInstance @ 0x18046E7F8 (CQueryAssociations_CreateInstance.c)
 * Callees:
 *     ??_GCAssocArray@@AEAAPEAXI@Z @ 0x18046D778 (--_GCAssocArray@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CAssocArray::Release(CAssocArray *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 6) - 1);
  *((_DWORD *)this + 6) = result;
  if ( (int)result <= 0 )
  {
    CAssocArray::`scalar deleting destructor'(this);
    return 0LL;
  }
  return result;
}
