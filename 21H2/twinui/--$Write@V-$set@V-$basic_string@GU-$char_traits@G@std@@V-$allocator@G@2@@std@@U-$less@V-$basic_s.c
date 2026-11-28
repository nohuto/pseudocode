/*
 * XREFs of ??$Write@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@AEBAXAEBV?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800D8CB8
 * Callers:
 *     ??$Field@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800D5850 (--$Field@V-$set@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$less@V-$basic_s.c)
 * Callees:
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z @ 0x1800D89E4 (--$Write@E@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBE@Z.c)
 *     ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D8A58 (--$Write@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryWriter@V-.c)
 *     ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z @ 0x1800D8E28 (--$WriteVariableUnsigned@I@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXI@Z.c)
 *     ?next@?$const_enumerator@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@@bond@@QEAAAEBU?$pair@$$CB_K_N@std@@XZ @ 0x1800E2518 (-next@-$const_enumerator@V-$map@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@@std@@.c)
 */

_QWORD *__fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Write<std::set<std::wstring>>(
        __int64 **a1,
        __int64 a2)
{
  __int64 *v2; // rdi
  unsigned int v3; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD *result; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rax
  _QWORD *v11; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v12; // [rsp+28h] [rbp-10h]
  char v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v3 = *(_DWORD *)(a2 + 8);
  if ( *((_WORD *)*a1 + 8) == 2 && v3 < 7 )
  {
    v6 = *v2;
    v13 = (32 * (v3 + 1)) | 0x12;
    bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned char>(v6, &v13);
  }
  else
  {
    v7 = *v2;
    v13 = 18;
    bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned char>(v7, &v13);
    bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>(*v2, v3);
  }
  result = *(_QWORD **)a2;
  v12 = result;
  v9 = (_QWORD *)*result;
  v11 = (_QWORD *)*result;
  while ( v9 != result )
  {
    v10 = bond::const_enumerator<std::map<unsigned __int64,bool>>::next(&v11);
    bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::Write<std::wstring>(*a1, v10);
    result = v12;
    v9 = v11;
  }
  return result;
}
