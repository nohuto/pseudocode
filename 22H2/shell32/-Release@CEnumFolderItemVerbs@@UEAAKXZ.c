/*
 * XREFs of ?Release@CEnumFolderItemVerbs@@UEAAKXZ @ 0x18054BC50
 * Callers:
 *     ?Release@CEnumFolderItemVerbs@@W7EAAKXZ @ 0x18015D440 (-Release@CEnumFolderItemVerbs@@W7EAAKXZ.c)
 *     ?Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x18054B030 (-Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z.c)
 *     ?_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18054C0C0 (-_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CFolderItemVerbs@@UEAAKXZ @ 0x18054BD10 (-Release@CFolderItemVerbs@@UEAAKXZ.c)
 */

__int64 __fastcall CEnumFolderItemVerbs::Release(CEnumFolderItemVerbs *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CEnumFolderItemVerbs::`vftable'{for `IEnumVARIANT'};
    *((_QWORD *)this + 1) = &CEnumFolderItemVerbs::`vftable'{for `CObjectSafety'};
    CFolderItemVerbs::Release(*((CFolderItemVerbs **)this + 4));
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
