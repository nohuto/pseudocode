/*
 * XREFs of ?OnCompareCategory@CDetailCategorizer@@MAEHKK@Z @ 0x69A82070
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?StrCmpLogicalRestricted@@YGHPBG0@Z @ 0x69A60635 (-StrCmpLogicalRestricted@@YGHPBG0@Z.c)
 *     ?_GetCategoryName@CDetailCategorizer@@AAEJKPAPAG@Z @ 0x69A845DC (-_GetCategoryName@CDetailCategorizer@@AAEJKPAPAG@Z.c)
 */

int __thiscall CDetailCategorizer::OnCompareCategory(CDetailCategorizer *this, unsigned int a2, unsigned int a3)
{
  int v3; // esi
  unsigned __int16 *v6; // [esp+8h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+Ch] [ebp-8h] BYREF

  v3 = a2 - a3;
  if ( CDetailCategorizer::_GetCategoryName(this, a2, &v6) >= 0 )
  {
    if ( CDetailCategorizer::_GetCategoryName(this, a3, (unsigned __int16 **)&pv) >= 0 )
    {
      v3 = StrCmpLogicalRestricted(v6, (const WCHAR *)pv);
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(v6);
  }
  return v3;
}
