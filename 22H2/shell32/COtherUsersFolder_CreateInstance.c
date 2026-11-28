/*
 * XREFs of COtherUsersFolder_CreateInstance @ 0x180051080
 * Callers:
 *     <none>
 * Callees:
 *     ??0COtherUsersFolder@@QEAA@XZ @ 0x180050FC8 (--0COtherUsersFolder@@QEAA@XZ.c)
 *     ?Release@COtherUsersFolder@@UEAAKXZ @ 0x180051550 (-Release@COtherUsersFolder@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall COtherUsersFolder_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  COtherUsersFolder *v6; // rax
  COtherUsersFolder *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (COtherUsersFolder *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = COtherUsersFolder::COtherUsersFolder(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &`COtherUsersFolder::QueryInterface'::`2'::qit, a2, a3);
    COtherUsersFolder::Release(v7);
  }
  return v5;
}
