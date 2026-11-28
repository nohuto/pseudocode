/*
 * XREFs of ??$get_type_name_wide_string@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x10297068
 * Callers:
 *     ??$validate_cloud_store_data_reference@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CG?AUvalidated_data_reference@01@PBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x10297808 (--$validate_cloud_store_data_reference@URadialControllerSettings@Input@Data@Windows@@@cloud_stor.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@PBD@Z @ 0x100C862A (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@PBD@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEX_NI@Z @ 0x100C86F9 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEX_NI@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?widen_string@cloud_store@wil@@CG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x102A092D (-widen_string@cloud_store@wil@@CG-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 */

int __usercall wil::cloud_store::get_type_name_wide_string<Windows::Data::Input::RadialControllerSettings>@<eax>(
        int a1@<ecx>,
        int a2@<ebx>)
{
  const char *v3; // eax
  void *v5[11]; // [esp+14h] [ebp-2Ch] BYREF

  v3 = (const char *)dword_1043D238;
  if ( (unsigned int)dword_1043D24C < 0x10 )
    v3 = (const char *)&dword_1043D238;
  std::string::string((char *)v5, v3);
  v5[10] = 0;
  wil::cloud_store::widen_string(a1, v5);
  std::string::_Tidy(v5, a2, 1, 0);
  return a1;
}
