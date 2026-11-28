/*
 * XREFs of _CQueryAssociations_CreateInstance@12 @ 0x69C1C061
 * Callers:
 *     _AssocCreateForFile@16 @ 0x69AC2C82 (_AssocCreateForFile@16.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CAssocArray@@QAE@XZ @ 0x69C1B488 (--0CAssocArray@@QAE@XZ.c)
 *     ?Release@CAssocArray@@UAGKXZ @ 0x69C1BCB0 (-Release@CAssocArray@@UAGKXZ.c)
 */

HRESULT __stdcall CQueryAssociations_CreateInstance(void **ppv)
{
  CAssocArray *v1; // esi
  CAssocArray *v2; // eax
  HRESULT v3; // edi

  v1 = 0;
  *ppv = 0;
  v2 = (CAssocArray *)operator new(0x28u);
  if ( v2 )
    v1 = CAssocArray::CAssocArray(v2);
  if ( !v1 )
    return -2147024882;
  v3 = QISearch(v1, &`CAssocArray::QueryInterface'::`2'::qit, &_GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, ppv);
  CAssocArray::Release(v1);
  return v3;
}
