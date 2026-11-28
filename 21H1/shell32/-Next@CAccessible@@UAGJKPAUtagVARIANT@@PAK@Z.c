/*
 * XREFs of ?Next@CAccessible@@UAGJKPAUtagVARIANT@@PAK@Z @ 0x69CDCE10
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetVariantFromChildIndex@CAccessible@@AAEJPAUHWND__@@HPAUtagVARIANT@@@Z @ 0x69CDD0FA (-_GetVariantFromChildIndex@CAccessible@@AAEJPAUHWND__@@HPAUtagVARIANT@@@Z.c)
 */

int __stdcall CAccessible::Next(CAccessible *this, unsigned int a2, struct tagVARIANT *a3, unsigned int *a4)
{
  int v4; // esi
  unsigned int v5; // edi
  CAccessible *v6; // edx
  int v9; // [esp-Ch] [ebp-14h]

  v4 = 0;
  v5 = 0;
  if ( a2 )
  {
    v6 = this;
    while ( 1 )
    {
      v9 = *((_DWORD *)v6 + 15);
      *((_DWORD *)v6 + 15) = v9 + 1;
      if ( CAccessible::_GetVariantFromChildIndex((CAccessible *)((char *)v6 - 4), 0, v9, a3) < 0 )
        break;
      v6 = this;
      ++a3;
      if ( ++v5 >= a2 )
        goto LABEL_7;
    }
    v4 = 1;
  }
LABEL_7:
  if ( a4 )
    *a4 = v5;
  return v4;
}
