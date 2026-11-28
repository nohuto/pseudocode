/*
 * XREFs of ??$Write@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x1801A5E00
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x1801A3FF8 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1801A3FF8.c)
 * Callees:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControllerTool@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801A6958 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@UR_ea_1801A6958.c)
 */

__int64 __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Write<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>>(
        __int64 **a1,
        __int64 a2)
{
  __int64 *v2; // r8
  unsigned int v5; // r9d
  __int64 result; // rax
  int v7; // edx
  unsigned int v8; // r9d
  unsigned int v9; // r9d
  int v10; // ecx
  int v11; // edx
  _QWORD *v12; // r14
  _QWORD *i; // rbx
  __int64 **v14; // rax
  _QWORD *v15; // rdx
  _QWORD *v16; // rsi
  __int64 v17; // rax
  _QWORD *v18; // rcx
  __int64 *v19; // rcx
  unsigned int v20; // r9d
  __int64 *v21; // r8
  int *v22; // rcx
  int v23; // edx
  int v24; // eax
  int v25; // edx
  __int64 *v26; // rcx
  __int64 v27; // rdx
  unsigned int v28; // edx
  int *v29; // rcx
  int v30; // r8d
  unsigned int v31; // edx
  unsigned int v32; // edx
  int v33; // r8d
  __int64 v34; // rdi
  __int64 v35; // rsi
  __int64 v36; // rdx
  __int64 *v37; // [rsp+20h] [rbp-18h] BYREF
  char v38; // [rsp+28h] [rbp-10h]

  v2 = *a1;
  v5 = (unsigned int)*(_QWORD *)(a2 + 8) >> 7;
  ++*(_DWORD *)**a1;
  ++*(_DWORD *)*v2;
  result = *v2;
  v7 = *(_DWORD *)*v2;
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
  }
  else
  {
    v11 = v7 + 1;
  }
  *(_DWORD *)result = v11;
  v12 = *(_QWORD **)a2;
  i = **(_QWORD ***)a2;
  while ( i != v12 )
  {
    v14 = (__int64 **)i[2];
    v15 = i;
    v16 = i;
    if ( *((_BYTE *)v14 + 25) )
    {
      v17 = i[1];
      while ( !*(_BYTE *)(v17 + 25) )
      {
        v18 = (_QWORD *)v17;
        if ( i != *(_QWORD **)(v17 + 16) )
          break;
        v17 = *(_QWORD *)(v17 + 8);
        i = v18;
      }
      i = (_QWORD *)v17;
    }
    else
    {
      v19 = *v14;
      for ( i = (_QWORD *)i[2]; !*((_BYTE *)v19 + 25); v19 = (__int64 *)*v19 )
        i = v19;
    }
    v20 = *((_DWORD *)v15 + 12);
    v21 = *a1;
    v22 = (int *)**a1;
    v23 = *v22;
    if ( v20 >> 7 )
    {
      if ( v20 >> 14 )
      {
        if ( v20 >> 21 )
          v24 = 5 - (v20 >> 21 < 0x80);
        else
          v24 = 3;
        v25 = v24 + v23;
      }
      else
      {
        v25 = v23 + 2;
      }
    }
    else
    {
      v25 = v23 + 1;
    }
    *v22 = v25;
    *(_DWORD *)*v21 += 2 * v20;
    v26 = *a1;
    v27 = (v16[9] - v16[8]) / 144LL;
    if ( *((_WORD *)*a1 + 8) == 2 && (unsigned int)v27 < 7 )
    {
      result = *v26;
      ++*(_DWORD *)*v26;
    }
    else
    {
      result = *v26;
      v28 = (unsigned int)v27 >> 7;
      ++*(_DWORD *)*v26;
      v29 = (int *)*v26;
      v30 = *v29;
      if ( v28 )
      {
        v31 = v28 >> 7;
        if ( v31 )
        {
          v32 = v31 >> 7;
          if ( v32 )
            result = 5 - (unsigned int)(v32 < 0x80);
          else
            result = 3LL;
          v33 = result + v30;
        }
        else
        {
          v33 = v30 + 2;
        }
        *v29 = v33;
      }
      else
      {
        result = (unsigned int)(v30 + 1);
        *v29 = result;
      }
    }
    v34 = v16[8];
    v35 = v16[9];
    while ( v34 != v35 )
    {
      v36 = v34;
      v37 = *a1;
      v34 += 144LL;
      v38 = 0;
      result = bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>,Windows::Data::Input::RadialControllerTool>(
                 &v37,
                 v36);
    }
  }
  return result;
}
