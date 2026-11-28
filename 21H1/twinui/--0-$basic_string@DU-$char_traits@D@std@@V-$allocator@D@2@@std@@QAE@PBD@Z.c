/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@PBD@Z @ 0x100C862A
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__ @ 0x1009BCC0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_click_.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__ @ 0x1009BFE0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_left_m.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__ @ 0x1009C080 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_right_.c)
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SG?AUMetadata@bond@@XZ @ 0x100C74D0 (-GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SG-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SG?AUMetadata@bond@@XZ @ 0x100C75EC (-GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SG-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SG?AUMetadata@bond@@XZ @ 0x100C775F (-GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SG-AUMetadata@bond@@XZ.c)
 *     ??0invalid_operation@pplx@@QAE@PBD@Z @ 0x10137EBB (--0invalid_operation@pplx@@QAE@PBD@Z.c)
 *     ?message@_Generic_error_category@std@@UBE?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x101C8CB0 (-message@_Generic_error_category@std@@UBE-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D.c)
 *     ?message@_Iostream_error_category@std@@UBE?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x101C8CE0 (-message@_Iostream_error_category@std@@UBE-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ?message@_System_error_category@std@@UBE?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x101C8D10 (-message@_System_error_category@std@@UBE-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@.c)
 *     ?ExtendCorrelationVector@@YG?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PBD@Z @ 0x1024C480 (-ExtendCorrelationVector@@YG-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PBD@.c)
 *     ?IncrementCorrelationVector@@YG?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PBD@Z @ 0x1024C8CD (-IncrementCorrelationVector@@YG-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@P.c)
 *     ??0failure@ios_base@std@@QAE@PBDABVerror_code@2@@Z @ 0x1024F531 (--0failure@ios_base@std@@QAE@PBDABVerror_code@2@@Z.c)
 *     ?do_grouping@?$numpunct@G@std@@MBE?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x10255DE0 (-do_grouping@-$numpunct@G@std@@MBE-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@X.c)
 *     ??$get_type_name_wide_string@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x10297068 (--$get_type_name_wide_string@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CG-.c)
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QAEJXZ @ 0x1029AE83 (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QAEJXZ.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE_NI_N@Z @ 0x100C86B5 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE_NI_N@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@ABV12@II@Z @ 0x100C884A (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEAAV12@ABV12@II@Z.c)
 *     ?_Inside@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE_NPBD@Z @ 0x100C8976 (-_Inside@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE_NPBD@Z.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 */

char *__thiscall std::string::string(char *this, const char *Src)
{
  int v3; // edi
  unsigned int v4; // eax
  void *v5; // ecx
  _DWORD *v6; // eax
  const char *v8; // eax
  size_t v9; // [esp-4h] [ebp-10h]

  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 15;
  *this = 0;
  if ( *Src )
    v3 = strlen(Src);
  else
    v3 = 0;
  if ( (unsigned __int8)std::string::_Inside(Src) )
  {
    if ( *((_DWORD *)this + 5) < 0x10u )
      v8 = this;
    else
      v8 = *(const char **)this;
    std::string::assign(this, (int)this, Src - v8, v3);
  }
  else if ( (unsigned __int8)std::string::_Grow(v3, 0) )
  {
    v4 = *((_DWORD *)this + 5);
    if ( v4 >= 0x10 )
      v5 = *(void **)this;
    else
      v5 = this;
    if ( v3 )
    {
      LODWORD(v9) = v3;
      memcpy(v5, Src, v9);
      v4 = *((_DWORD *)this + 5);
    }
    *((_DWORD *)this + 4) = v3;
    if ( v4 >= 0x10 )
      v6 = *(_DWORD **)this;
    else
      v6 = this;
    *((_BYTE *)v6 + v3) = 0;
  }
  return this;
}
