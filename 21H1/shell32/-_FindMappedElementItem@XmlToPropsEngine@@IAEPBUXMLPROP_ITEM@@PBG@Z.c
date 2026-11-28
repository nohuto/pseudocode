/*
 * XREFs of ?_FindMappedElementItem@XmlToPropsEngine@@IAEPBUXMLPROP_ITEM@@PBG@Z @ 0x69C4F656
 * Callers:
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@PAVCOpenMetadataProp@@@Z @ 0x69C4FCF6 (-_ProcessElementChildren@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@PAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     <none>
 */

int **__thiscall XmlToPropsEngine::_FindMappedElementItem(XmlToPropsEngine *this, const unsigned __int16 *psz2)
{
  int v2; // esi
  int **v3; // esi

  v2 = *(_DWORD *)(*(_DWORD *)this + 4);
  if ( v2 )
    v3 = *(int ***)(v2 + 16);
  else
    v3 = 0;
  for ( ; v3; v3 = (int **)*v3 )
  {
    if ( v3[1] == (int *)2 && !StrCmpIW((PCWSTR)v3[2], psz2) )
      break;
    if ( v3[1] == (int *)4 && !StrCmpIW((PCWSTR)v3[2], psz2) )
      break;
    if ( v3[1] == (int *)5 && !StrCmpIW((PCWSTR)v3[2], psz2) )
      break;
    if ( v3[1] == (int *)6 && !StrCmpIW((PCWSTR)v3[2], psz2) )
      break;
    if ( v3[1] == (int *)7 && !StrCmpIW((PCWSTR)v3[2][2], psz2) )
      break;
  }
  return v3;
}
