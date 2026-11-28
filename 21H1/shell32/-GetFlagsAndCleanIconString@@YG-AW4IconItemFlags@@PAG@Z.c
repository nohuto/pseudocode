/*
 * XREFs of ?GetFlagsAndCleanIconString@@YG?AW4IconItemFlags@@PAG@Z @ 0x699A7BC0
 * Callers:
 *     ?ReadIcons@IconNameTable@@AAEJPAUIStream@@@Z @ 0x6995334A (-ReadIcons@IconNameTable@@AAEJPAUIStream@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall GetFlagsAndCleanIconString(const unsigned __int16 *a1)
{
  int v1; // edx
  const unsigned __int16 *v2; // edi
  int v3; // esi

  v1 = 0;
  v2 = &a1[wcslen(a1)];
  while ( a1 != v2 )
  {
    v3 = *a1;
    if ( v3 == 62 )
    {
      v1 |= 1u;
    }
    else if ( v3 == 92 )
    {
      v1 |= 2u;
    }
    else
    {
      if ( *a1 != 124 )
        goto LABEL_9;
      v1 |= 4u;
    }
    *a1 = 0;
LABEL_9:
    ++a1;
  }
  return v1;
}
