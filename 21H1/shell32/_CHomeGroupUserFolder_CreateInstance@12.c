/*
 * XREFs of _CHomeGroupUserFolder_CreateInstance@12 @ 0x69C63B8C
 * Callers:
 *     ?_CreateHomeGroupUserFolder@CHomeGroupUserGroupedFolder@@AAEJABU_GUID@@PAPAX@Z @ 0x69C48E6B (-_CreateHomeGroupUserFolder@CHomeGroupUserGroupedFolder@@AAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CHomeGroupUserFolder@@QAE@XZ @ 0x69C61788 (--0CHomeGroupUserFolder@@QAE@XZ.c)
 *     ?Release@CHomeGroupUserFolder@@UAGKXZ @ 0x69C62EC0 (-Release@CHomeGroupUserFolder@@UAGKXZ.c)
 */

HRESULT __stdcall CHomeGroupUserFolder_CreateInstance(void **ppv)
{
  CHomeGroupUserFolder *v1; // esi
  HRESULT v2; // edi
  CHomeGroupUserFolder *v3; // eax

  v1 = 0;
  v2 = -2147024882;
  *ppv = 0;
  v3 = (CHomeGroupUserFolder *)operator new(0x38u);
  if ( v3 )
    v1 = CHomeGroupUserFolder::CHomeGroupUserFolder(v3);
  if ( v1 )
  {
    v2 = QISearch(
           v1,
           &`CHomeGroupUserFolder::QueryInterface'::`2'::qit,
           &_GUID_000214ea_0000_0000_c000_000000000046,
           ppv);
    CHomeGroupUserFolder::Release(v1);
  }
  return v2;
}
