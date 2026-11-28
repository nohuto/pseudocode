/*
 * XREFs of _CHomeGroupUserGroupedFolder_CreateInstance@12 @ 0x69C49876
 * Callers:
 *     ?_CreateFolder@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B69DA4 (-_CreateFolder@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CHomeGroupUserGroupedFolder@@QAE@XZ @ 0x69C4610D (--0CHomeGroupUserGroupedFolder@@QAE@XZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@UAGKXZ @ 0x69C48880 (-Release@CHomeGroupUserGroupedFolder@@UAGKXZ.c)
 */

HRESULT __stdcall CHomeGroupUserGroupedFolder_CreateInstance(void **ppv)
{
  CHomeGroupUserGroupedFolder *v1; // esi
  CHomeGroupUserGroupedFolder *v2; // eax
  HRESULT v3; // edi

  v1 = 0;
  *ppv = 0;
  v2 = (CHomeGroupUserGroupedFolder *)operator new(0x4Cu);
  if ( v2 )
    v1 = CHomeGroupUserGroupedFolder::CHomeGroupUserGroupedFolder(v2);
  if ( !v1 )
    return -2147024882;
  v3 = QISearch(
         v1,
         &`CHomeGroupUserGroupedFolder::QueryInterface'::`2'::qit,
         &_GUID_000214ea_0000_0000_c000_000000000046,
         ppv);
  CHomeGroupUserGroupedFolder::Release(v1);
  return v3;
}
