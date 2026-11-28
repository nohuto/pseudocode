/*
 * XREFs of ?Write@?$VariableUnsigned@_K$03@bond@@SAXAEAI_K@Z @ 0x1800DEA30
 * Callers:
 *     ??$Field@_J@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEB_J@Z @ 0x1800D37CC (--$Field@_J@-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMe.c)
 *     ??$Write@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@@Z @ 0x1800D6A70 (--$Write@V-$map@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@@std@@@-$_ea_1800D6A70.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::VariableUnsigned<unsigned __int64,4>::Write(int *a1, unsigned __int64 a2)
{
  int v2; // eax
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  int v7; // edx
  __int64 result; // rax

  v2 = *a1;
  if ( a2 )
  {
    v3 = a2 >> 7;
    if ( v3 )
    {
      v4 = v3 >> 7;
      if ( v4 )
      {
        v5 = v4 >> 7;
        if ( v5 )
        {
          v6 = v5 >> 7;
          if ( v6 )
            v7 = 10 - (v6 < 0x80);
          else
            v7 = 8;
          result = (unsigned int)(v7 + v2);
        }
        else
        {
          result = (unsigned int)(v2 + 7);
        }
      }
      else
      {
        result = (unsigned int)(v2 + 6);
      }
    }
    else
    {
      result = (unsigned int)(v2 + 5);
    }
  }
  else
  {
    result = (unsigned int)(v2 + 4);
  }
  *a1 = result;
  return result;
}
