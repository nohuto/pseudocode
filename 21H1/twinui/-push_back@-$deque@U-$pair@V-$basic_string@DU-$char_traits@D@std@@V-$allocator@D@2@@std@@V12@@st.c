/*
 * XREFs of ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QAEXABU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@Z @ 0x100C847D
 * Callers:
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SG?AUMetadata@bond@@XZ @ 0x100C74D0 (-GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SG-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SG?AUMetadata@bond@@XZ @ 0x100C75EC (-GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SG-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SG?AUMetadata@bond@@XZ @ 0x100C775F (-GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SG-AUMetadata@bond@@XZ.c)
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QAE?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x100C7D2C (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YG?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@ABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x100C814F (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@ABV12@II@Z @ 0x100C884A (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEAAV12@ABV12@II@Z.c)
 *     ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IAEXI@Z @ 0x100C8AE1 (-_Growmap@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 */

int __thiscall std::deque<std::pair<std::string,std::string>>::push_back(_DWORD *this, int a2)
{
  int v3; // ecx
  unsigned int v4; // edi
  unsigned int v5; // edi
  int v6; // edi
  int v7; // eax
  void *v8; // eax
  int v9; // edi
  int result; // eax

  v3 = this[4];
  v4 = this[2];
  if ( v4 <= v3 + 1 )
  {
    std::deque<std::pair<std::string,std::string>>::_Growmap(v3);
    v4 = this[2];
    v3 = this[4];
  }
  v5 = v4 - 1;
  this[3] &= v5;
  v6 = (v3 + this[3]) & v5;
  v7 = this[1];
  if ( !*(_DWORD *)(v7 + 4 * v6) )
  {
    v8 = operator new(0x30u);
    if ( !v8 )
      std::_Xbad_alloc();
    *(_DWORD *)(this[1] + 4 * v6) = v8;
    v7 = this[1];
  }
  v9 = *(_DWORD *)(v7 + 4 * v6);
  *(_DWORD *)(v9 + 16) = 0;
  *(_DWORD *)(v9 + 20) = 15;
  *(_BYTE *)v9 = 0;
  std::string::assign((void *)v9, a2, 0, -1);
  *(_DWORD *)(v9 + 40) = 0;
  *(_DWORD *)(v9 + 44) = 15;
  *(_BYTE *)(v9 + 24) = 0;
  result = std::string::assign((void *)(v9 + 24), a2 + 24, 0, -1);
  ++this[4];
  return result;
}
