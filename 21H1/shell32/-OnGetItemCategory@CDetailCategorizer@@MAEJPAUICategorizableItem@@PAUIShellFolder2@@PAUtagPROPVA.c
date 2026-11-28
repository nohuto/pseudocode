/*
 * XREFs of ?OnGetItemCategory@CDetailCategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAUtagPROPVARIANT@@@Z @ 0x69A82D60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AddUnspecifiedValue@CBaseCategorizer@@IAEJABUtagPROPVARIANT@@@Z @ 0x69A806BE (-AddUnspecifiedValue@CBaseCategorizer@@IAEJABUtagPROPVARIANT@@@Z.c)
 *     ?_AddCategory@CDetailCategorizer@@IAEJPBGABUtagPROPVARIANT@@PAK@Z @ 0x69A83D72 (-_AddCategory@CDetailCategorizer@@IAEJPBGABUtagPROPVARIANT@@PAK@Z.c)
 */

HRESULT __thiscall CDetailCategorizer::OnGetItemCategory(
        CDetailCategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  HRESULT v5; // esi
  HRESULT v6; // eax
  unsigned int v8; // [esp+Ch] [ebp-81Ch] BYREF
  PROPVARIANT propvar; // [esp+10h] [ebp-818h] BYREF
  WCHAR pwszText[1026]; // [esp+20h] [ebp-808h] BYREF

  a4->vt = 19;
  a4->lVal = -10;
  v5 = (*(int (__thiscall **)(_DWORD, struct ICategorizableItem *, char *, PROPVARIANT *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         (char *)this + 12,
         &propvar);
  if ( v5 >= 0 )
  {
    v6 = PSFormatForDisplay((const PROPERTYKEY *const)((char *)this + 12), &propvar, PDFF_DEFAULT, pwszText, 0x400u);
    if ( (v6 >= 0 || v6 == -2147024774) && pwszText[0] )
    {
      v5 = CDetailCategorizer::_AddCategory(this, pwszText, &propvar, &v8);
      if ( v5 >= 0 )
        a4->lVal = v8;
    }
    else
    {
      v5 = CBaseCategorizer::AddUnspecifiedValue(this, &propvar);
    }
    PropVariantClear(&propvar);
  }
  return v5;
}
