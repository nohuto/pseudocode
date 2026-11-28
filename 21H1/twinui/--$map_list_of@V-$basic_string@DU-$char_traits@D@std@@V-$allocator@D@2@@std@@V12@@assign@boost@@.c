/*
 * XREFs of ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YG?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@ABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x100C814F
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__ @ 0x1009BCC0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_click_.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__ @ 0x1009BFE0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_left_m.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__ @ 0x1009C080 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_right_.c)
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SG?AUMetadata@bond@@XZ @ 0x100C74D0 (-GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SG-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SG?AUMetadata@bond@@XZ @ 0x100C75EC (-GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SG-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SG?AUMetadata@bond@@XZ @ 0x100C775F (-GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SG-AUMetadata@bond@@XZ.c)
 * Callees:
 *     ??0?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QAE@ABV01@@Z @ 0x100C7A50 (--0-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@V-$al.c)
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QAEXABU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@Z @ 0x100C847D (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@st.c)
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IAEXXZ @ 0x100C858F (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@V.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEX_NI@Z @ 0x100C86F9 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEX_NI@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@ABV01@@Z @ 0x100C87BF (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@ABV01@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 */

wil::TraceLoggingProvider *__fastcall boost::assign::map_list_of<std::string,std::string>(
        wil::TraceLoggingProvider *a1,
        void *a2,
        void *Src)
{
  _DWORD *v5; // eax
  void *v7[5]; // [esp+10h] [ebp-54h] BYREF
  unsigned int v8; // [esp+24h] [ebp-40h]
  _BYTE v9[24]; // [esp+28h] [ebp-3Ch] BYREF
  void *v10[5]; // [esp+40h] [ebp-24h] BYREF
  void **v11; // [esp+54h] [ebp-10h]
  int v12; // [esp+60h] [ebp-4h]

  v11 = (void **)a1;
  memset(v10, 0, sizeof(v10));
  v12 = 0;
  v5 = operator new(8u);
  if ( !v5 )
    std::_Xbad_alloc();
  v10[0] = v5;
  *v5 = 0;
  v5[1] = 0;
  *(_DWORD *)v10[0] = v10;
  v12 = 1;
  v11 = v7;
  std::string::string(v7, a2);
  LOBYTE(v12) = 2;
  std::string::string(v9, Src);
  LOBYTE(v12) = 3;
  std::deque<std::pair<std::string,std::string>>::push_back(v7);
  LOBYTE(v12) = 1;
  std::string::_Tidy(v9, 1, 0);
  if ( v8 >= 0x10 )
    operator delete(v7[0]);
  v8 = 15;
  v7[4] = 0;
  LOBYTE(v7[0]) = 0;
  std::deque<std::pair<std::string,std::string>>::deque<std::pair<std::string,std::string>>(
    a1,
    (struct std::_Container_base12 *)v10);
  std::deque<std::pair<std::string,std::string>>::_Tidy(v10);
  operator delete(v10[0]);
  return a1;
}
