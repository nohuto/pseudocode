/*
 * XREFs of ?_FreePolicies@@YGXKPAU_tagEASPolicy@@@Z @ 0x69D00F38
 * Callers:
 *     _EasEngineIsEASInstalled@4 @ 0x69D00BA8 (_EasEngineIsEASInstalled@4.c)
 *     ?_ReadPolicies@@YGJPAXPAKPAPAU_tagEASPolicy@@@Z @ 0x69D01153 (-_ReadPolicies@@YGJPAXPAKPAPAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     ?_myVariantClear@@YGJPAUtagPROPVARIANT@@@Z @ 0x69D0146A (-_myVariantClear@@YGJPAUtagPROPVARIANT@@@Z.c)
 */

void __fastcall _FreePolicies(int a1, void *a2)
{
  int v3; // esi
  struct tagPROPVARIANT *v4; // [esp+0h] [ebp-8h]

  v3 = a1;
  if ( a2 )
  {
    if ( a1 )
    {
      do
      {
        _myVariantClear(v4);
        --v3;
      }
      while ( v3 );
    }
    LocalFree(a2);
  }
}
