/*
 * XREFs of ?Release@CEnumFolderItems@@UAGKXZ @ 0x69CCC9A0
 * Callers:
 *     ?Clone@CEnumFolderItems@@UAGJPAPAUIEnumVARIANT@@@Z @ 0x69CCC470 (-Clone@CEnumFolderItems@@UAGJPAPAUIEnumVARIANT@@@Z.c)
 *     ?_NewEnum@CFolderItems@@UAGJPAPAUIUnknown@@@Z @ 0x69CCCF10 (-_NewEnum@CFolderItems@@UAGJPAPAUIUnknown@@@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Release@CFolderItems@@UAGKXZ @ 0x69CCC9E0 (-Release@CFolderItems@@UAGKXZ.c)
 */

signed __int32 __stdcall CEnumFolderItems::Release(CEnumFolderItems *this)
{
  signed __int32 v1; // edi
  CFolderItems *v3; // [esp-4h] [ebp-Ch]

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    v3 = (CFolderItems *)*((_DWORD *)this + 2);
    *(_DWORD *)this = &CEnumFolderItems::`vftable';
    CFolderItems::Release(v3);
    operator delete(this);
  }
  return v1;
}
