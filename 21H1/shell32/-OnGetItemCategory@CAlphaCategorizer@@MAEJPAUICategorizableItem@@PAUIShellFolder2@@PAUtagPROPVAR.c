/*
 * XREFs of ?OnGetItemCategory@CAlphaCategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAUtagPROPVARIANT@@@Z @ 0x69A82C80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddCategory@CDetailCategorizer@@IAEJPBGABUtagPROPVARIANT@@PAK@Z @ 0x69A83D72 (-_AddCategory@CDetailCategorizer@@IAEJPBGABUtagPROPVARIANT@@PAK@Z.c)
 */

int __thiscall CAlphaCategorizer::OnGetItemCategory(
        CAlphaCategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  const PROPERTYKEY *v4; // ebx
  int v5; // esi
  HRESULT v6; // eax
  unsigned int v9; // [esp+14h] [ebp-81Ch] BYREF
  PROPVARIANT propvar; // [esp+18h] [ebp-818h] BYREF
  WCHAR pwszText[1026]; // [esp+28h] [ebp-808h] BYREF

  a4->vt = 19;
  v4 = (const PROPERTYKEY *)((char *)this + 12);
  a4->lVal = -10;
  v5 = (*(int (__thiscall **)(_DWORD, struct ICategorizableItem *, char *, PROPVARIANT *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         (char *)this + 12,
         &propvar);
  if ( v5 >= 0 )
  {
    v6 = PSFormatForDisplay(v4, &propvar, PDFF_DEFAULT, pwszText, 0x400u);
    v5 = v6;
    if ( v6 >= 0 || v6 == -2147024774 )
    {
      if ( pwszText[0] )
      {
        pwszText[1] = 0;
        CharUpperW(pwszText);
        v5 = CDetailCategorizer::_AddCategory(this, pwszText, &propvar, &v9);
        if ( v5 >= 0 )
          a4->lVal = v9;
      }
    }
    PropVariantClear(&propvar);
  }
  return v5;
}
