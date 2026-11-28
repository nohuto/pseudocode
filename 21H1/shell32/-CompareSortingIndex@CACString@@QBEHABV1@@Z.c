/*
 * XREFs of ?CompareSortingIndex@CACString@@QBEHABV1@@Z @ 0x69C55189
 * Callers:
 *     ?_DPACompareSortIndex@CAutoComplete@@KGHPBX0J@Z @ 0x69BA1600 (-_DPACompareSortIndex@CAutoComplete@@KGHPBX0J@Z.c)
 * Callees:
 *     ?_StrCmpLocaleW@CACString@@ABEHKPBGH0H@Z @ 0x69BA2C3D (-_StrCmpLocaleW@CACString@@ABEHKPBGH0H@Z.c)
 */

int __thiscall CACString::CompareSortingIndex(CACString **this, const struct CACString *a2)
{
  CACString *v2; // eax

  v2 = (CACString *)*((_DWORD *)a2 + 3);
  if ( v2 == this[3] )
    return CACString::_StrCmpLocaleW(
             this[2],
             0x1001u,
             (PCNZWCH)this[4] + (_DWORD)this[2],
             -1,
             (PCNZWCH)(*((_DWORD *)a2 + 4) + 2 * *((_DWORD *)a2 + 2)),
             -1);
  else
    return v2 < this[3] ? 1 : -1;
}
