/*
 * XREFs of ??$Write@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800D6C04
 * Callers:
 *     ??$Field@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800D3730 (--$Field@V-$set@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$le_ea_1800D3730.c)
 * Callees:
 *     ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6938 (--$Write@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryWriter@VO.c)
 *     ?next@?$const_enumerator@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@@bond@@QEAAAEBU?$pair@$$CB_K_N@std@@XZ @ 0x1800E03A8 (-next@-$const_enumerator@V-$map@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@@std@@.c)
 */

_QWORD *__fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Write<std::set<std::wstring>>(
        __int64 *a1,
        __int64 a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rcx
  unsigned int v5; // r8d
  int *v6; // rcx
  int v7; // edx
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  int v10; // eax
  int v11; // edx
  _QWORD *result; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rax
  int ***v15; // r10
  _QWORD *v16; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v17; // [rsp+28h] [rbp-10h]

  v2 = *(_DWORD *)(a2 + 8);
  v3 = *a1;
  if ( *(_WORD *)(v3 + 16) == 2 && v2 < 7 )
  {
    ++**(_DWORD **)v3;
  }
  else
  {
    v5 = v2 >> 7;
    ++**(_DWORD **)v3;
    v6 = *(int **)v3;
    v7 = *v6;
    if ( v5 )
    {
      v8 = v5 >> 7;
      if ( v8 )
      {
        v9 = v8 >> 7;
        if ( v9 )
          v10 = 5 - (v9 < 0x80);
        else
          v10 = 3;
        v11 = v10 + v7;
      }
      else
      {
        v11 = v7 + 2;
      }
      *v6 = v11;
    }
    else
    {
      *v6 = v7 + 1;
    }
  }
  result = *(_QWORD **)a2;
  v17 = result;
  v13 = (_QWORD *)*result;
  v16 = (_QWORD *)*result;
  while ( v13 != result )
  {
    v14 = bond::const_enumerator<std::map<unsigned __int64,bool>>::next(&v16);
    bond::CompactBinaryWriter<bond::OutputCounter>::Write<std::wstring>(*v15, v14);
    result = v17;
    v13 = v16;
  }
  return result;
}
