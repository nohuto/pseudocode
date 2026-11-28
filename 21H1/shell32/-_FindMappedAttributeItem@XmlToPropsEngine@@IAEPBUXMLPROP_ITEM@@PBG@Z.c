/*
 * XREFs of ?_FindMappedAttributeItem@XmlToPropsEngine@@IAEPBUXMLPROP_ITEM@@PBG@Z @ 0x69C4F605
 * Callers:
 *     ?_ProcessAttributes@XmlToPropsEngine@@IAEJPAVCOpenMetadataProp@@@Z @ 0x69C4FA73 (-_ProcessAttributes@XmlToPropsEngine@@IAEJPAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     <none>
 */

int **__thiscall XmlToPropsEngine::_FindMappedAttributeItem(XmlToPropsEngine *this, const unsigned __int16 *psz2)
{
  int v2; // esi
  int **v3; // esi

  v2 = *(_DWORD *)(*(_DWORD *)this + 4);
  if ( v2 )
    v3 = *(int ***)(v2 + 16);
  else
    v3 = 0;
  while ( v3
       && (v3[1] != (int *)1 || StrCmpIW((PCWSTR)v3[2], psz2))
       && (v3[1] != (int *)3 || StrCmpIW((PCWSTR)v3[2], psz2)) )
    v3 = (int **)*v3;
  return v3;
}
