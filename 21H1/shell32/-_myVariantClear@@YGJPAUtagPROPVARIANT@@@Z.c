/*
 * XREFs of ?_myVariantClear@@YGJPAUtagPROPVARIANT@@@Z @ 0x69D0146A
 * Callers:
 *     ?_FreePolicies@@YGXKPAU_tagEASPolicy@@@Z @ 0x69D00F38 (-_FreePolicies@@YGXKPAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall _myVariantClear(_WORD *this)
{
  int v1; // eax

  if ( this )
  {
    v1 = (unsigned __int16)*this;
    if ( (unsigned __int16)v1 >= 2u )
    {
      if ( v1 != 11 && v1 != 19 )
        return -1073741637;
      *this = 0;
    }
  }
  return 0;
}
