/*
 * XREFs of ?Release@CEnumFolderItemVerbs@@UAGKXZ @ 0x69CC7FF0
 * Callers:
 *     ?Release@CEnumFolderItemVerbs@@W3AGKXZ @ 0x699B43C0 (-Release@CEnumFolderItemVerbs@@W3AGKXZ.c)
 *     ?Clone@CEnumFolderItemVerbs@@UAGJPAPAUIEnumVARIANT@@@Z @ 0x69CC77F0 (-Clone@CEnumFolderItemVerbs@@UAGJPAPAUIEnumVARIANT@@@Z.c)
 *     ?_NewEnum@CFolderItemVerbs@@UAGJPAPAUIUnknown@@@Z @ 0x69CC8400 (-_NewEnum@CFolderItemVerbs@@UAGJPAPAUIUnknown@@@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Release@CFolderItemVerbs@@UAGKXZ @ 0x69CC80E0 (-Release@CFolderItemVerbs@@UAGKXZ.c)
 */

signed __int32 __stdcall CEnumFolderItemVerbs::Release(CEnumFolderItemVerbs *this)
{
  signed __int32 v1; // edi
  CFolderItemVerbs *v3; // [esp-4h] [ebp-Ch]

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
  {
    v3 = (CFolderItemVerbs *)*((_DWORD *)this + 5);
    *(_DWORD *)this = &CEnumFolderItemVerbs::`vftable'{for `IEnumVARIANT'};
    *((_DWORD *)this + 1) = &CEnumFolderItemVerbs::`vftable'{for `CObjectSafety'};
    CFolderItemVerbs::Release(v3);
    operator delete(this);
  }
  return v1;
}
