/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@PBDI@Z @ 0x100C873B
 * Callers:
 *     ?MetadataInit@reflection@bond@@YG?AUMetadata@2@PBD0ABV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x100C8231 (-MetadataInit@reflection@bond@@YG-AUMetadata@2@PBD0ABV-$map@V-$basic_string@DU-$char_traits@D@st.c)
 *     ?MetadataInit@reflection@bond@@YG?AUMetadata@2@PBDW4Modifier@4_bond_enumerators@2@ABV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x100C83B1 (-MetadataInit@reflection@bond@@YG-AUMetadata@2@PBDW4Modifier@4_bond_enumerators@2@ABV-$map@V-$ba.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UAGJ_K@Z @ 0x1024D8B0 (-ShowErrorMessage@CSharePickerExperienceManager@@UAGJ_K@Z.c)
 *     ??0Exception@bond@@IAE@PBD@Z @ 0x10297CC1 (--0Exception@bond@@IAE@PBD@Z.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@ABV12@II@Z @ 0x100C884A (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEAAV12@ABV12@II@Z.c)
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEXII@Z @ 0x100C88E6 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEXII@Z.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     ?_Eos@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEXI@Z @ 0x101C8B23 (-_Eos@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEXI@Z.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEXXZ @ 0x101C8B3E (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEXXZ.c)
 */

int __userpurge std::string::assign@<eax>(void **a1@<ecx>, int a2@<edi>, char *Src, unsigned int Size)
{
  void **v4; // esi
  char *v5; // eax
  void *v6; // eax
  void **v7; // eax
  void **v9; // eax
  size_t v10; // [esp-8h] [ebp-10h]

  v4 = a1;
  if ( !Src )
    goto LABEL_5;
  v5 = (char *)((unsigned int)a1[5] >= 0x10 ? *a1 : a1);
  if ( Src < v5 )
    goto LABEL_5;
  if ( (unsigned int)a1[5] >= 0x10 )
    a1 = (void **)*a1;
  if ( (char *)v4[4] + (int)a1 <= Src )
  {
LABEL_5:
    HIDWORD(v10) = a2;
    if ( Size == -1 )
      std::wstring::_Xlen(v4);
    if ( (unsigned int)v4[5] >= Size )
    {
      if ( Size )
        goto LABEL_9;
      std::string::_Eos(0);
    }
    else
    {
      std::string::_Copy(Size, v4[4]);
    }
    if ( !Size )
      return (int)v4;
LABEL_9:
    if ( (unsigned int)v4[5] < 0x10 )
      v6 = v4;
    else
      v6 = *v4;
    LODWORD(v10) = Size;
    memcpy(v6, Src, v10);
    v4[4] = (void *)Size;
    if ( (unsigned int)v4[5] < 0x10 )
      v7 = v4;
    else
      v7 = (void **)*v4;
    *((_BYTE *)v7 + Size) = 0;
    return (int)v4;
  }
  if ( (unsigned int)v4[5] < 0x10 )
    v9 = v4;
  else
    v9 = (void **)*v4;
  return std::string::assign(v4, (int)v4, Src - (char *)v9, Size);
}
