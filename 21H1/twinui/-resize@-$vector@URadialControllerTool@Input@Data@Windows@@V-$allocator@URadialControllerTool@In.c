/*
 * XREFs of ?resize@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QAEXIABURadialControllerTool@Input@Data@Windows@@@Z @ 0x102A08BD
 * Callers:
 *     ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YGXAAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z @ 0x102971CD (--$resize_list@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControlle.c)
 * Callees:
 *     ?_Insert_n@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@IABURadialControllerTool@Input@Data@Windows@@@Z @ 0x1029E9CD (-_Insert_n@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool.c)
 *     ?erase@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@0@Z @ 0x102A03AF (-erase@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 */

unsigned int __thiscall std::vector<Windows::Data::Input::RadialControllerTool>::resize(
        int this,
        unsigned int a2,
        void **a3)
{
  unsigned int result; // eax
  void **v4; // [esp+4h] [ebp-4h] BYREF

  result = (*(_DWORD *)(this + 4) - *(_DWORD *)this) / 88;
  if ( a2 < result )
    return (unsigned int)std::vector<Windows::Data::Input::RadialControllerTool>::erase(
                           (void ***)this,
                           &v4,
                           (void **)(*(_DWORD *)this + 88 * a2),
                           *(_DWORD *)(this + 4));
  if ( a2 > result )
    return (unsigned int)std::vector<Windows::Data::Input::RadialControllerTool>::_Insert_n(
                           (int *)this,
                           &v4,
                           *(void ***)(this + 4),
                           a2 - result,
                           a3);
  return result;
}
