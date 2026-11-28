/*
 * XREFs of ??0RadialControllerSettings@Input@Data@Windows@@QAE@$$QAU0123@@Z @ 0x10298045
 * Callers:
 *     ?release_data_item@?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QAE?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@XZ @ 0x102A07EF (-release_data_item@-$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@std@@QAEPAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PAX@2@XZ @ 0x100F0466 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0RadialControllerActions@Input@Data@Windows@@QAE@$$QAU0123@@Z @ 0x10297FF9 (--0RadialControllerActions@Input@Data@Windows@@QAE@$$QAU0123@@Z.c)
 */

_DWORD *__thiscall Windows::Data::Input::RadialControllerSettings::RadialControllerSettings(_DWORD *this, _DWORD *a2)
{
  _DWORD *v3; // eax
  int v4; // ecx
  _DWORD *result; // eax

  Windows::Data::Input::RadialControllerActions::RadialControllerActions(this, a2);
  this[14] = 0;
  this[15] = 0;
  v3 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Buyheadnode();
  this[14] = v3;
  this[14] = a2[14];
  a2[14] = v3;
  v4 = this[15];
  this[15] = a2[15];
  result = this;
  a2[15] = v4;
  return result;
}
