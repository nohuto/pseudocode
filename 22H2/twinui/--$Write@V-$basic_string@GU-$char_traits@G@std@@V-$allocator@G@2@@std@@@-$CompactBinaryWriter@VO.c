/*
 * XREFs of ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6938
 * Callers:
 *     ??$Field@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D368C (--$Field@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$Serialize_ea_1800D368C.c)
 *     ??$Write@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800D6C04 (--$Write@V-$set@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$le_ea_1800D6C04.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::CompactBinaryWriter<bond::OutputCounter>::Write<std::wstring>(int **a1, __int64 a2)
{
  unsigned int v2; // r9d
  int *v4; // rdx
  int v5; // ecx
  int v6; // eax
  int v7; // ecx
  __int64 result; // rax

  v2 = *(_DWORD *)(a2 + 16);
  v4 = *a1;
  v5 = **a1;
  if ( v2 >> 7 )
  {
    if ( v2 >> 14 )
    {
      if ( v2 >> 21 )
        v6 = 5 - (v2 >> 21 < 0x80);
      else
        v6 = 3;
      v7 = v6 + v5;
    }
    else
    {
      v7 = v5 + 2;
    }
  }
  else
  {
    v7 = v5 + 1;
  }
  *v4 = v7;
  result = 2 * v2;
  **a1 += result;
  return result;
}
