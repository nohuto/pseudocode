/*
 * XREFs of ?Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x18054B030
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnumFolderItemVerbs@@QEAA@PEAVCFolderItemVerbs@@@Z @ 0x18054A994 (--0CEnumFolderItemVerbs@@QEAA@PEAVCFolderItemVerbs@@@Z.c)
 *     ?Release@CEnumFolderItemVerbs@@UEAAKXZ @ 0x18054BC50 (-Release@CEnumFolderItemVerbs@@UEAAKXZ.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x180550B8C (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumFolderItemVerbs::Clone(struct CFolderItemVerbs **this, struct IEnumVARIANT **a2)
{
  HRESULT v4; // ebx
  CEnumFolderItemVerbs *v5; // rax
  CEnumFolderItemVerbs *v6; // rdi

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CEnumFolderItemVerbs *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = CEnumFolderItemVerbs::CEnumFolderItemVerbs(v5, this[4]);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = QISearch(v6, &stru_1805D2160, &GUID_00020404_0000_0000_c000_000000000046, (void **)a2);
    CEnumFolderItemVerbs::Release(v6);
    if ( v4 >= 0 )
    {
      if ( *((_DWORD *)this + 4) )
        return (unsigned int)MakeSafeForScripting(a2);
    }
  }
  return (unsigned int)v4;
}
