/*
 * XREFs of ?_CreateSortColumnArray@CDefView@@AAEJABU_tagpropertykey@@HPAPAUISortColumnArray@@@Z @ 0x69A4A057
 * Callers:
 *     ?_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x69A49500 (-_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z @ 0x69A4A499 (-_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AAEXPAUSORTCOLUMN@@IPAI@Z @ 0x69A4C226 (-_GetCurrentSortColumnArray@CDefView@@AAEXPAUSORTCOLUMN@@IPAI@Z.c)
 *     ?_UpdateSortColumnArray@CDefView@@AAEJABU_tagpropertykey@@HPAUSORTCOLUMN@@IPAI@Z @ 0x69A52015 (-_UpdateSortColumnArray@CDefView@@AAEJABU_tagpropertykey@@HPAUSORTCOLUMN@@IPAI@Z.c)
 */

int __thiscall CDefView::_CreateSortColumnArray(
        CDefView *this,
        const struct _tagpropertykey *a2,
        int a3,
        struct ISortColumnArray **a4)
{
  unsigned int v5; // ecx
  unsigned int v7; // [esp+Ch] [ebp-68h] BYREF
  struct SORTCOLUMN v8; // [esp+10h] [ebp-64h] BYREF

  CDefView::_GetCurrentSortColumnArray(this, &v8, (unsigned int)this, &v7);
  CDefView::_UpdateSortColumnArray(this, a2, a3, &v8, v5, &v7);
  return CreateSortColumnArray(0, &v8, v7, &_GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, a4);
}
