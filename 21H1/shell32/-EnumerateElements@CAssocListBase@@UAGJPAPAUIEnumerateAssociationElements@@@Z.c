/*
 * XREFs of ?EnumerateElements@CAssocListBase@@UAGJPAPAUIEnumerateAssociationElements@@@Z @ 0x69AC04F0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CAssocListBaseEnum@CAssocListBase@@QAE@PAV1@@Z @ 0x69ABF9A8 (--0CAssocListBaseEnum@CAssocListBase@@QAE@PAV1@@Z.c)
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AAEJXZ @ 0x69AC1F0F (-_EnsurePopulatedAndOrdered@CAssocListBase@@AAEJXZ.c)
 */

int __stdcall CAssocListBase::EnumerateElements(CAssocListBase *this, struct IEnumerateAssociationElements **a2)
{
  int result; // eax
  CAssocListBase::CAssocListBaseEnum *v3; // eax
  CAssocListBase::CAssocListBaseEnum *v4; // eax

  *a2 = 0;
  result = CAssocListBase::_EnsurePopulatedAndOrdered((CAssocListBase *)((char *)this - 8));
  if ( result >= 0 )
  {
    v3 = (CAssocListBase::CAssocListBaseEnum *)operator new(0x10u);
    if ( v3 )
      v4 = CAssocListBase::CAssocListBaseEnum::CAssocListBaseEnum(v3, (CAssocListBase *)((char *)this - 8));
    else
      v4 = 0;
    *a2 = v4;
    return v4 != 0 ? 0 : -2147024882;
  }
  return result;
}
