/*
 * XREFs of _CCategorizableItemOnItemStore_Create@20 @ 0x69A84D29
 * Callers:
 *     ?IItemCategorizer_SetCategories@@YGJPAUIItemCategorizer@@PAUIItemStore@@PAUIItemKeyArray@@ABU_tagpropertykey@@W4SETCAT_FLAGS@@PAUIViewStateInfo@@PAUIUnknown@@3@Z @ 0x69A81C48 (-IItemCategorizer_SetCategories@@YGJPAUIItemCategorizer@@PAUIItemStore@@PAUIItemKeyArray@@ABU_ta.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CCategorizableItemOnItemStore@@QAE@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@@Z @ 0x69A7FDC5 (--0CCategorizableItemOnItemStore@@QAE@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@@Z.c)
 *     ?Release@CCategorizableItemOnItemStore@@UAGKXZ @ 0x69A83740 (-Release@CCategorizableItemOnItemStore@@UAGKXZ.c)
 */

HRESULT __fastcall CCategorizableItemOnItemStore_Create(
        struct IItemStore *a1,
        const struct tagITEMKEY *a2,
        struct IShellFolder2 *a3,
        int a4,
        void **ppv)
{
  CCategorizableItemOnItemStore *v5; // esi
  HRESULT v6; // edi
  CCategorizableItemOnItemStore *v7; // eax

  v5 = 0;
  v6 = -2147024882;
  *ppv = 0;
  v7 = (CCategorizableItemOnItemStore *)operator new(0x18u);
  if ( v7 )
    v5 = CCategorizableItemOnItemStore::CCategorizableItemOnItemStore(v7, a1, a2, a3);
  if ( v5 )
  {
    v6 = QISearch(
           v5,
           &`CCategorizableItemOnItemStore::QueryInterface'::`2'::qit,
           &_GUID_d607ad44_e038_4501_861d_d9a6d52a2105,
           ppv);
    CCategorizableItemOnItemStore::Release(v5);
  }
  return v6;
}
