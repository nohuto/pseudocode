/*
 * XREFs of ?EnumerateElements@CAssocList@@UAGJPAPAUIEnumerateAssociationElements@@@Z @ 0x698FE700
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __stdcall CAssocList::EnumerateElements(CAssocList *this, struct IEnumerateAssociationElements **a2)
{
  struct IEnumerateAssociationElements *v2; // eax
  struct IEnumerateAssociationElements *v3; // edx

  v2 = (struct IEnumerateAssociationElements *)operator new(0x10u, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 2) = -1;
    *(_DWORD *)v2 = &CAssocList::CAssocListEnum::`vftable';
    *((_DWORD *)v2 + 1) = 1;
    *((_DWORD *)v2 + 3) = this;
    _InterlockedIncrement((volatile signed __int32 *)this + 2);
  }
  else
  {
    v3 = 0;
  }
  *a2 = v3;
  return v3 != 0 ? 0 : -2147024882;
}
