/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@XZ @ 0x100C89D2
 * Callers:
 *     ??0Metadata@bond@@QAE@XZ @ 0x100C72E8 (--0Metadata@bond@@QAE@XZ.c)
 *     ?MetadataInit@reflection@bond@@YG?AUMetadata@2@PBD0ABV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x100C8231 (-MetadataInit@reflection@bond@@YG-AUMetadata@2@PBD0ABV-$map@V-$basic_string@DU-$char_traits@D@st.c)
 *     ?MetadataInit@reflection@bond@@YG?AUMetadata@2@PBDW4Modifier@4_bond_enumerators@2@ABV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x100C83B1 (-MetadataInit@reflection@bond@@YG-AUMetadata@2@PBDW4Modifier@4_bond_enumerators@2@ABV-$map@V-$ba.c)
 *     ??0task_canceled@pplx@@QAE@XZ @ 0x10137F4B (--0task_canceled@pplx@@QAE@XZ.c)
 *     ??0CSharePickerExperienceManager@@QAE@XZ @ 0x1024BDEC (--0CSharePickerExperienceManager@@QAE@XZ.c)
 *     ?HSTRINGtoUTF8@@YG?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PAUHSTRING__@@@Z @ 0x1024C7FD (-HSTRINGtoUTF8@@YG-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PAUHSTRING__@@.c)
 *     ??0Exception@bond@@IAE@PBD@Z @ 0x10297CC1 (--0Exception@bond@@IAE@PBD@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall std::string::string(_DWORD *this)
{
  _DWORD *result; // eax

  this[4] = 0;
  result = this;
  this[5] = 15;
  *(_BYTE *)this = 0;
  return result;
}
