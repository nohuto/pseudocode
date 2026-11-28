/*
 * XREFs of _COtherUsersFolder_CreateInstance@12 @ 0x6995FA80
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@COtherUsersFolder@@UAGKXZ @ 0x6995FAE0 (-Release@COtherUsersFolder@@UAGKXZ.c)
 *     ??0COtherUsersFolder@@QAE@XZ @ 0x6995FB12 (--0COtherUsersFolder@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __stdcall COtherUsersFolder_CreateInstance(int a1, IID *riid, void **ppv)
{
  COtherUsersFolder *v3; // esi
  HRESULT v4; // edi
  COtherUsersFolder *v5; // eax

  v3 = 0;
  v4 = -2147024882;
  *ppv = 0;
  v5 = (COtherUsersFolder *)operator new(0x48u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v3 = COtherUsersFolder::COtherUsersFolder(v5);
  if ( v3 )
  {
    v4 = QISearch(v3, &`COtherUsersFolder::QueryInterface'::`2'::qit, riid, ppv);
    COtherUsersFolder::Release(v3);
  }
  return v4;
}
