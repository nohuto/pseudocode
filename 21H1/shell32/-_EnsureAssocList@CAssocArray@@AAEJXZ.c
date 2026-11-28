/*
 * XREFs of ?_EnsureAssocList@CAssocArray@@AAEJXZ @ 0x69C1BDF1
 * Callers:
 *     ?InsertAssocElementAtFront@CAssocArray@@UAGJPAUIAssociationElement@@@Z @ 0x6999CE30 (-InsertAssocElementAtFront@CAssocArray@@UAGJPAUIAssociationElement@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CAssocArray::_EnsureAssocList(CAssocArray *this)
{
  _DWORD *v1; // ecx
  int result; // eax

  v1 = (_DWORD *)((char *)this + 16);
  result = 0;
  if ( !*v1 )
    return CreateAssocList(v1);
  return result;
}
