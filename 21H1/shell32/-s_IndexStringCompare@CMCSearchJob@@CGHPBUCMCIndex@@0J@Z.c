/*
 * XREFs of ?s_IndexStringCompare@CMCSearchJob@@CGHPBUCMCIndex@@0J@Z @ 0x69C3EB02
 * Callers:
 *     ?Search@?$CDSA_Base@UCMCIndex@@@@QBEHPBUCMCIndex@@HP6GH00J@ZJI@Z @ 0x69C3D9F5 (-Search@-$CDSA_Base@UCMCIndex@@@@QBEHPBUCMCIndex@@HP6GH00J@ZJI@Z.c)
 * Callees:
 *     ?_StringStartsWith@@YGHKPBGH0HPAH@Z @ 0x69C3E9AE (-_StringStartsWith@@YGHKPBGH0HPAH@Z.c)
 */

int __thiscall CMCSearchJob::s_IndexStringCompare(
        const unsigned __int16 *this,
        const WCHAR **a2,
        const unsigned __int16 **a3,
        int a4)
{
  const WCHAR *v5; // esi
  const WCHAR *v6; // edi
  LCID ThreadLocale; // eax
  int v8; // [esp+0h] [ebp-8h]
  int *v9; // [esp+4h] [ebp-4h]

  if ( _StringStartsWith(a2[1], (unsigned int)this, a3[1], (int)this, this, v8, v9) )
    return a4;
  v5 = a3[1];
  v6 = a2[1];
  ThreadLocale = GetThreadLocale();
  return CompareStringW(ThreadLocale, 1u, v6, -1, v5, -1) - 2;
}
