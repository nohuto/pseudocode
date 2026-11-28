/*
 * XREFs of ?RegTreeType@@YGKPBG@Z @ 0x69B9BDDD
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IAEXPAXPAU_TREEITEM@@1@Z @ 0x69B9D39E (-_RegEnumTree@CRegTreeOptions@@IAEXPAXPAU_TREEITEM@@1@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall RegTreeType(const WCHAR *this)
{
  int v2; // esi

  v2 = 0;
  while ( lstrcmpiW(this, (&off_698281E4)[2 * v2]) )
  {
    if ( (unsigned int)++v2 >= 3 )
      return 3;
  }
  return dword_698281E0[2 * v2];
}
