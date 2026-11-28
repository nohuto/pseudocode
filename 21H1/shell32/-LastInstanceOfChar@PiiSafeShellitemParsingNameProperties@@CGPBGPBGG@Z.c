/*
 * XREFs of ?LastInstanceOfChar@PiiSafeShellitemParsingNameProperties@@CGPBGPBGG@Z @ 0x69A41AB7
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z @ 0x6990BB29 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall PiiSafeShellitemParsingNameProperties::LastInstanceOfChar(
        const unsigned __int16 *a1,
        __int16 a2)
{
  int v2; // edi
  unsigned int v3; // esi
  const unsigned __int16 *i; // eax

  v2 = 0;
  v3 = wcslen(a1);
  if ( v3 )
  {
    for ( i = &a1[v3]; *i != a2; --i )
    {
      if ( !--v3 )
        return (const unsigned __int16 *)v2;
    }
    return i + 1;
  }
  return (const unsigned __int16 *)v2;
}
