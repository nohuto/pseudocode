/*
 * XREFs of ?EofException@InputBuffer@bond@@IBEXI@Z @ 0x1029A531
 * Callers:
 *     ??$AssignToField@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BF@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BA@$1?s_defaultActionId_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0M@$1?s_defaultActionIndex_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$value@CAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@ABE_NABU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BF@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BA@$1?s_defaultActionId_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0M@$1?s_defaultActionIndex_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@GABV?$value@CAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z @ 0x102937E2 (--$AssignToField@U-$l_iter@U-$l_item@U-$long_@$01@mpl@boost@@U-$FieldTemplate@$0BF@Uoptional_fie.c)
 *     ??$BasicTypeField@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YG_NGABUMetadata@1@W4BondDataType@3_bond_enumerators@1@ABV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@AAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x10293AFD (--$BasicTypeField@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldValiadator@URa.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YGXAAV?$vector@HV?$allocator@H@std@@@std@@ABV?$value@CAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x10293FFC (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@CAAV-$CompactBinaryReader@V.c)
 *     ??$Read@G@InputBuffer@bond@@QAEXAAG@Z @ 0x1029493C (--$Read@G@InputBuffer@bond@@QAEXAAG@Z.c)
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXAAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1029496E (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryReader@VIn.c)
 *     ?Read@InputBuffer@bond@@QAEXAAE@Z @ 0x1029B4C6 (-Read@InputBuffer@bond@@QAEXAAE@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QAE@XZ @ 0x10297972 (--0-$basic_string_stream@$0EAA@@detail@bond@@QAE@XZ.c)
 *     ??0Exception@bond@@IAE@PBD@Z @ 0x10297CC1 (--0Exception@bond@@IAE@PBD@Z.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QAEAAV012@I@Z @ 0x10299769 (--6-$basic_string_stream@$0EAA@@detail@bond@@QAEAAV012@I@Z.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QAEAAV012@PBD@Z @ 0x102997BD (--6-$basic_string_stream@$0EAA@@detail@bond@@QAEAAV012@PBD@Z.c)
 */

void __thiscall __noreturn bond::InputBuffer::EofException(bond::InputBuffer *this, unsigned int a2)
{
  _DWORD *v3; // eax
  _DWORD *v4; // eax
  _DWORD *v5; // eax
  int v6; // eax
  int v7; // [esp-Ch] [ebp-47Ch]
  int v8; // [esp-4h] [ebp-474h]
  _DWORD v9[267]; // [esp+10h] [ebp-460h] BYREF
  void *pExceptionObject[13]; // [esp+43Ch] [ebp-34h] BYREF

  v3 = bond::detail::basic_string_stream<1024>::basic_string_stream<1024>(v9);
  pExceptionObject[12] = 0;
  v8 = *((_DWORD *)this + 3);
  v7 = *((_DWORD *)this + 4);
  bond::detail::basic_string_stream<1024>::operator<<(v3, "Read out of bounds: ");
  v4 = (_DWORD *)bond::detail::basic_string_stream<1024>::operator<<(a2);
  bond::detail::basic_string_stream<1024>::operator<<(v4, " bytes requested, offset: ");
  v5 = (_DWORD *)bond::detail::basic_string_stream<1024>::operator<<(v7);
  bond::detail::basic_string_stream<1024>::operator<<(v5, ", length: ");
  v6 = bond::detail::basic_string_stream<1024>::operator<<(v8);
  bond::Exception::Exception(pExceptionObject, *(char **)(v6 + 1044));
  pExceptionObject[0] = &bond::StreamException::`vftable';
  _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI4_AUStreamException_bond__);
}
