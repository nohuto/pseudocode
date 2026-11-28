/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x180066820
 * Callers:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x180064D50 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z.c)
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180064D74 (-GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180064F60 (-GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x1800651A8 (-GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ??$MetadataInit@H@reflection@bond@@YA?AUMetadata@1@AEBHPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180065514 (--$MetadataInit@H@reflection@bond@@YA-AUMetadata@1@AEBHPEBDW4Modifier@3_bond_enumerators@1@AEBV-.c)
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1800659F8 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBD0AEBV-$map@V-$basic_string@DU-$char_traits@D@.c)
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180065D0C (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x18021EF20 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800668F0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x1800669C0 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B93E8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x1800BA4DF (memcpy_0.c)
 */

_QWORD *__fastcall std::string::assign(_QWORD *a1, char *Src, size_t Size)
{
  _QWORD *v5; // rbx
  unsigned __int64 v6; // rdx
  char *v7; // rax
  size_t v8; // rax
  void *v9; // rcx
  bool v10; // cf
  _QWORD *v11; // rax
  _BYTE *v13; // rax

  v5 = a1;
  if ( !Src )
    goto LABEL_5;
  v6 = a1[3];
  v7 = v6 >= 0x10 ? (char *)*a1 : (char *)a1;
  if ( Src < v7 )
    goto LABEL_5;
  if ( v6 >= 0x10 )
    a1 = (_QWORD *)*a1;
  if ( (char *)a1 + v5[2] <= Src )
  {
LABEL_5:
    if ( Size == -1LL )
      std::_Xlength_error("string too long");
    v8 = v5[3];
    if ( v8 >= Size )
    {
      if ( !Size )
      {
        v5[2] = 0LL;
        if ( v8 < 0x10 )
          v13 = v5;
        else
          v13 = (_BYTE *)*v5;
        *v13 = 0;
        return v5;
      }
    }
    else
    {
      std::string::_Copy(v5);
      if ( !Size )
        return v5;
    }
    if ( v5[3] < 0x10uLL )
      v9 = v5;
    else
      v9 = (void *)*v5;
    memcpy_0(v9, Src, Size);
    v10 = v5[3] < 0x10uLL;
    v5[2] = Size;
    if ( v10 )
      v11 = v5;
    else
      v11 = (_QWORD *)*v5;
    *((_BYTE *)v11 + Size) = 0;
    return v5;
  }
  return (_QWORD *)std::string::assign(v5);
}
