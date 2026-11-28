/*
 * XREFs of ?_Grow_to@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IBEII@Z @ 0x1029E406
 * Callers:
 *     ?_Insert_n@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@IABURadialControllerTool@Input@Data@Windows@@@Z @ 0x1029E9CD (-_Insert_n@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall std::vector<Windows::Data::Input::RadialControllerTool>::_Grow_to(
        _DWORD *this,
        unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int result; // eax

  v2 = (this[2] - *this) / 88;
  result = 48806446 - (v2 >> 1) >= v2 ? v2 + (v2 >> 1) : 0;
  if ( result < a2 )
    return a2;
  return result;
}
