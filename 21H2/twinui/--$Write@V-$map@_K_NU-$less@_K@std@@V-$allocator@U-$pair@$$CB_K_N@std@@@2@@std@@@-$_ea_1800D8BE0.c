/*
 * XREFs of ??$Write@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@@Z @ 0x1800D8BE0
 * Callers:
 *     ??$Read@USchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1800D64CC (--$Read@USchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@V-$Serializer@V-$CompactBinaryWrite.c)
 * Callees:
 *     ?Write@?$VariableUnsigned@_K$03@bond@@SAXAEAI_K@Z @ 0x1800E0BA0 (-Write@-$VariableUnsigned@_K$03@bond@@SAXAEAI_K@Z.c)
 *     ?next@?$const_enumerator@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@@bond@@QEAAAEBU?$pair@$$CB_K_N@std@@XZ @ 0x1800E2518 (-next@-$const_enumerator@V-$map@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@@std@@.c)
 */

_QWORD *__fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Write<std::map<unsigned __int64,bool>>(
        _DWORD ***a1,
        __int64 a2)
{
  _DWORD **v2; // r8
  unsigned int v4; // r9d
  int v5; // edx
  unsigned int v6; // r9d
  unsigned int v7; // r9d
  int v8; // ecx
  int v9; // edx
  _QWORD *result; // rax
  _QWORD *v11; // rcx
  unsigned __int64 v12; // rdx
  _QWORD **v13; // r10
  _DWORD *v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  _QWORD *v17; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v18; // [rsp+28h] [rbp-10h]

  v2 = *a1;
  v4 = (unsigned int)*(_QWORD *)(a2 + 8) >> 7;
  ++***a1;
  v5 = ++**v2;
  if ( v4 )
  {
    v6 = v4 >> 7;
    if ( v6 )
    {
      v7 = v6 >> 7;
      if ( v7 )
        v8 = 5 - (v7 < 0x80);
      else
        v8 = 3;
      v9 = v8 + v5;
    }
    else
    {
      v9 = v5 + 2;
    }
  }
  else
  {
    v9 = v5 + 1;
  }
  **v2 = v9;
  result = *(_QWORD **)a2;
  v18 = result;
  v11 = (_QWORD *)*result;
  v17 = (_QWORD *)*result;
  while ( v11 != result )
  {
    v12 = *(_QWORD *)bond::const_enumerator<std::map<unsigned __int64,bool>>::next(&v17) >> 7;
    v14 = (_DWORD *)**v13;
    if ( v12 )
    {
      v15 = v12 >> 7;
      if ( v15 )
      {
        v16 = v15 >> 7;
        if ( v16 )
          bond::VariableUnsigned<unsigned __int64,4>::Write(v14, v16 >> 7);
        else
          *v14 += 3;
      }
      else
      {
        *v14 += 2;
      }
    }
    else
    {
      ++*v14;
    }
    result = v18;
    ++*(_DWORD *)**v13;
    v11 = v17;
  }
  return result;
}
