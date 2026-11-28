/*
 * XREFs of ?Release@CEnumFolderItemsMultiLevel@@UAGKXZ @ 0x69CC93F0
 * Callers:
 *     ?Clone@CEnumFolderItemsMultiLevel@@UAGJPAPAUIEnumVARIANT@@@Z @ 0x69CC8DE0 (-Clone@CEnumFolderItemsMultiLevel@@UAGJPAPAUIEnumVARIANT@@@Z.c)
 *     ?_NewEnum@CFolderItemsMultiLevel@@UAGJPAPAUIUnknown@@@Z @ 0x69CC9620 (-_NewEnum@CFolderItemsMultiLevel@@UAGJPAPAUIUnknown@@@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Release@CFolderItemsMultiLevel@@UAGKXZ @ 0x69CC9430 (-Release@CFolderItemsMultiLevel@@UAGKXZ.c)
 */

signed __int32 __stdcall CEnumFolderItemsMultiLevel::Release(CEnumFolderItemsMultiLevel *this)
{
  signed __int32 v1; // edi
  CFolderItemsMultiLevel *v3; // [esp-4h] [ebp-Ch]

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    v3 = (CFolderItemsMultiLevel *)*((_DWORD *)this + 2);
    *(_DWORD *)this = &CEnumFolderItemsMultiLevel::`vftable';
    CFolderItemsMultiLevel::Release(v3);
    operator delete(this);
  }
  return v1;
}
