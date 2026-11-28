/*
 * XREFs of _CreateAssocList@4 @ 0x69A71799
 * Callers:
 *     ?Append@CAssocArray@@UAGJABU_GUID@@PBG@Z @ 0x69C1B540 (-Append@CAssocArray@@UAGJABU_GUID@@PBG@Z.c)
 *     ?AppendAssocElement@CAssocArray@@UAGJPAUIAssociationElement@@@Z @ 0x69C1B580 (-AppendAssocElement@CAssocArray@@UAGJPAUIAssociationElement@@@Z.c)
 *     ?InsertAtFront@CAssocArray@@UAGJABU_GUID@@PBG@Z @ 0x69C1BB20 (-InsertAtFront@CAssocArray@@UAGJABU_GUID@@PBG@Z.c)
 *     ?_EnsureAssocList@CAssocArray@@AAEJXZ @ 0x69C1BDF1 (-_EnsureAssocList@CAssocArray@@AAEJXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CreateAssocList(_DWORD *this)
{
  _DWORD *v2; // eax

  v2 = operator new(0x1Cu);
  if ( v2 )
  {
    *v2 = &CAssocList::`vftable'{for `IAssociationList'};
    v2[1] = &CAssocList::`vftable'{for `IObjectWithStorageProviderInfo'};
    v2[2] = 1;
    v2[3] = 0;
    v2[4] = 0;
    v2[5] = 0;
    v2[6] = 0;
  }
  else
  {
    v2 = 0;
  }
  *this = v2;
  return v2 != 0 ? 0 : -2147024882;
}
