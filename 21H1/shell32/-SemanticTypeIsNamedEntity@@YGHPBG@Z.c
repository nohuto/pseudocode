/*
 * XREFs of ?SemanticTypeIsNamedEntity@@YGHPBG@Z @ 0x69A21A40
 * Callers:
 *     ?CreateConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@12PBG3PAPAUICondition@@@Z @ 0x69A20370 (-CreateConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@12PBG.c)
 * Callees:
 *     <none>
 */

int __thiscall SemanticTypeIsNamedEntity(const WCHAR *this)
{
  int v2; // esi
  unsigned int v3; // edi
  int v4; // eax

  v2 = 1;
  v3 = 0;
  do
  {
    if ( v3 >= 3 )
      break;
    v4 = CompareStringW(0x7Fu, 0, this, -1, off_6982654C[v3++], -1);
    v2 = v4 != 2 ? v2 : 0;
  }
  while ( v2 );
  return v2;
}
