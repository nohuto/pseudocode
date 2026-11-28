/*
 * XREFs of ?_Destroy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IAEXPAURadialControllerTool@Input@Data@Windows@@0@Z @ 0x1029D147
 * Callers:
 *     ?_Insert_n@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@IABURadialControllerTool@Input@Data@Windows@@@Z @ 0x1029E9CD (-_Insert_n@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 */

int __userpurge std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy@<eax>(int a1@<ebx>, int a2, int a3)
{
  int result; // eax
  int v4; // esi

  result = a2;
  if ( a2 != a3 )
  {
    v4 = a2 + 64;
    do
    {
      std::vector<NotesManager::PendingViewInfo>::_Tidy(v4 + 12);
      std::vector<NotesManager::PendingViewInfo>::_Tidy(v4);
      std::vector<NotesManager::PendingViewInfo>::_Tidy(v4 - 12);
      std::wstring::_Tidy((void **)(v4 - 36), a1, 1, 0);
      std::wstring::_Tidy((void **)(v4 - 60), a1, 1, 0);
      v4 += 88;
      result = v4 - 64;
    }
    while ( v4 - 64 != a3 );
  }
  return result;
}
