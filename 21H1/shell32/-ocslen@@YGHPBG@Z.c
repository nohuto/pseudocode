/*
 * XREFs of ?ocslen@@YGHPBG@Z @ 0x69BA3283
 * Callers:
 *     ?UpdatePendingText@CAutoComplete@@UAGJPAG@Z @ 0x69BA1210 (-UpdatePendingText@CAutoComplete@@UAGJPAG@Z.c)
 *     ?GetIDsOfNames@CComTypeInfoHolder@ATL@@QAEJABU_GUID@@PAPAGIKPAJ@Z @ 0x69C7FABB (-GetIDsOfNames@CComTypeInfoHolder@ATL@@QAEJABU_GUID@@PAPAGIKPAJ@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall ocslen(_WORD *this)
{
  _WORD *v2; // edx

  if ( !this )
    return 0;
  v2 = this + 1;
  while ( *this++ )
    ;
  return this - v2;
}
