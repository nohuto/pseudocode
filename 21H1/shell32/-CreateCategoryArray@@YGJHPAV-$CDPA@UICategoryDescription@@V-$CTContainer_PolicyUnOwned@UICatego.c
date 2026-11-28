/*
 * XREFs of ?CreateCategoryArray@@YGJHPAV?$CDPA@UICategoryDescription@@V?$CTContainer_PolicyUnOwned@UICategoryDescription@@@@@@PAPAUICategoryDescriptionArray@@@Z @ 0x69A809B9
 * Callers:
 *     ?GetCategories@CBaseCategorizer@@UAGJHPAPAUICategoryDescriptionArray@@@Z @ 0x69A81230 (-GetCategories@CBaseCategorizer@@UAGJHPAPAUICategoryDescriptionArray@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CCategoryArray@@UAGKXZ @ 0x69A837B0 (-Release@CCategoryArray@@UAGKXZ.c)
 */

HRESULT __fastcall CreateCategoryArray(int a1, int *a2, void **ppv)
{
  HRESULT v4; // edi
  _DWORD *v5; // eax
  _DWORD *v6; // esi
  int v7; // eax

  *ppv = 0;
  v4 = -2147024882;
  v5 = operator new(0xCu);
  v6 = v5;
  if ( v5 )
  {
    *v5 = &CCategoryArray::`vftable';
    v5[1] = 0;
    v5[2] = 1;
  }
  else
  {
    v6 = 0;
  }
  if ( v6 )
  {
    v7 = *a2;
    *a2 = 0;
    v6[1] = v7;
    v4 = QISearch(v6, &`CCategoryArray::QueryInterface'::`2'::qit, &_GUID_406a66e8_0dc2_49e4_81e2_1f7a7da666db, ppv);
    CCategoryArray::Release((CCategoryArray *)v6);
  }
  return v4;
}
