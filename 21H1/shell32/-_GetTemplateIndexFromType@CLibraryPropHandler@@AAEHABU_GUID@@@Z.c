/*
 * XREFs of ?_GetTemplateIndexFromType@CLibraryPropHandler@@AAEHABU_GUID@@@Z @ 0x69CA0D11
 * Callers:
 *     ?_FillTemplateComboBox@CLibraryPropHandler@@AAEXXZ @ 0x69CA0951 (-_FillTemplateComboBox@CLibraryPropHandler@@AAEXXZ.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __thiscall CLibraryPropHandler::_GetTemplateIndexFromType(CLibraryPropHandler *this, const struct _GUID *a2)
{
  int v2; // edi
  int v3; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-8h]
  const struct _GUID *v6; // [esp+4h] [ebp-4h]

  v2 = 0;
  v3 = 0;
  while ( !IsEqualGUID(v5, v6) )
  {
    if ( (unsigned int)++v3 >= 5 )
      return v2;
  }
  return v3;
}
