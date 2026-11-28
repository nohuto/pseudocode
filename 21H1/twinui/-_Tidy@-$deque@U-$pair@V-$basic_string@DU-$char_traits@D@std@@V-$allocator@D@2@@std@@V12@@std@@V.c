/*
 * XREFs of ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IAEXXZ @ 0x100C858F
 * Callers:
 *     ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QAE@XZ @ 0x100C7427 (--1-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std.c)
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SG?AUMetadata@bond@@XZ @ 0x100C74D0 (-GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SG-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SG?AUMetadata@bond@@XZ @ 0x100C75EC (-GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SG-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SG?AUMetadata@bond@@XZ @ 0x100C775F (-GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SG-AUMetadata@bond@@XZ.c)
 *     ??0?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QAE@ABV01@@Z @ 0x100C7A50 (--0-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@V-$al.c)
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YG?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@ABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x100C814F (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 * Callees:
 *     <none>
 */

void __thiscall std::deque<std::pair<std::string,std::string>>::_Tidy(int this)
{
  int v2; // ecx
  int v3; // edi
  int v4; // edi
  int v5; // eax

  v2 = *(_DWORD *)(this + 16);
  while ( v2 )
  {
    v3 = *(_DWORD *)(*(_DWORD *)(this + 4) + 4 * ((*(_DWORD *)(this + 8) - 1) & (*(_DWORD *)(this + 12) - 1 + v2)));
    if ( *(_DWORD *)(v3 + 44) >= 0x10u )
      operator delete(*(void **)(v3 + 24));
    *(_DWORD *)(v3 + 44) = 15;
    *(_DWORD *)(v3 + 40) = 0;
    *(_BYTE *)(v3 + 24) = 0;
    if ( *(_DWORD *)(v3 + 20) >= 0x10u )
      operator delete(*(void **)v3);
    *(_DWORD *)(v3 + 20) = 15;
    *(_DWORD *)(v3 + 16) = 0;
    *(_BYTE *)v3 = 0;
    v2 = *(_DWORD *)(this + 16) - 1;
    *(_DWORD *)(this + 16) = v2;
    if ( !v2 )
      *(_DWORD *)(this + 12) = 0;
  }
  v4 = *(_DWORD *)(this + 8);
  while ( v4 )
  {
    v5 = *(_DWORD *)(this + 4);
    --v4;
    if ( *(_DWORD *)(v5 + 4 * v4) )
      operator delete(*(void **)(v5 + 4 * v4));
  }
  if ( *(_DWORD *)(this + 4) )
    operator delete(*(void **)(this + 4));
  *(_DWORD *)(this + 8) = 0;
  *(_DWORD *)(this + 4) = 0;
}
