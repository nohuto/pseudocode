/*
 * XREFs of ??$Base64Encode@$0IB@@TLV@@YGXPBEIAAY0IB@D@Z @ 0x1024B909
 * Callers:
 *     ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AAEXU_GUID@@@Z @ 0x1024BA52 (--$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AAEXU_GUID@@@Z.c)
 *     ??$CreateCvFromGuid@$0M@@TraceLoggingCorrelationVector@@AAEXU_GUID@@@Z @ 0x1024BAC1 (--$CreateCvFromGuid@$0M@@TraceLoggingCorrelationVector@@AAEXU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall TLV::Base64Encode<129>(unsigned __int8 *a1, unsigned int a2, int a3)
{
  unsigned __int8 *v3; // ebx
  unsigned int v4; // eax
  unsigned int v5; // edx
  int v6; // ecx
  unsigned int v7; // edi
  int v8; // ecx
  unsigned int v9; // eax
  int v10; // esi
  unsigned __int8 v11; // cl
  unsigned __int8 v12; // bl
  unsigned __int8 v13; // dl
  unsigned int v14; // edx
  unsigned __int8 v15; // dl
  int v16; // ecx
  unsigned __int8 v17; // cl
  unsigned int v19; // [esp+Ch] [ebp-Ch]
  unsigned int v20; // [esp+10h] [ebp-8h]
  unsigned __int8 *v21; // [esp+14h] [ebp-4h]

  v3 = a1;
  v21 = a1;
  v4 = a2 / 3;
  v5 = a2 % 3;
  v6 = 0;
  v19 = v5;
  v7 = v4;
  v20 = v4;
  if ( v5 )
  {
    LOBYTE(v6) = v5 != 1;
    v8 = v6 + 3;
  }
  else
  {
    v8 = 1;
  }
  v9 = v8 + 4 * v4;
  if ( v9 <= 0x81 )
  {
    v10 = 0;
    if ( v7 )
    {
      do
      {
        v11 = *v21;
        v12 = v21[1];
        v13 = v21[2];
        v21 += 3;
        *(_BYTE *)(v10 + a3) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v11 >> 2];
        *(_BYTE *)(v10 + a3 + 1) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[(v12 >> 4) | (unsigned __int8)(16 * (v11 & 3))];
        *(_BYTE *)(v10 + a3 + 2) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[(v13 >> 6) | (unsigned __int8)(4 * (v12 & 0xF))];
        LOBYTE(v9) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v13 & 0x3F];
        *(_BYTE *)(v10 + a3 + 3) = v9;
        v10 += 4;
        --v20;
      }
      while ( v20 );
      v5 = v19;
      v3 = v21;
    }
    v14 = v5 - 1;
    if ( v14 )
    {
      if ( v14 != 1 )
      {
LABEL_13:
        *(_BYTE *)(v10 + a3) = 0;
        return v9;
      }
      v15 = v3[1];
      v16 = (unsigned __int8)(16 * (*v3 & 3));
      *(_BYTE *)(v10 + a3) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[*v3 >> 2];
      *(_BYTE *)(v10 + a3 + 1) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[(v15 >> 4) | v16];
      LOBYTE(v9) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[(unsigned __int8)(4 * (v15 & 0xF))];
      *(_BYTE *)(v10 + a3 + 2) = v9;
      *(_BYTE *)(v10 + a3 + 3) = 61;
    }
    else
    {
      v17 = 16 * (*v3 & 3);
      *(_BYTE *)(v10 + a3) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[*v3 >> 2];
      LOBYTE(v9) = `TLV::Base64Encode<129>'::`2'::s_lookupTable[v17];
      *(_BYTE *)(v10 + a3 + 1) = v9;
      *(_WORD *)(v10 + a3 + 2) = 15677;
    }
    v10 += 4;
    goto LABEL_13;
  }
  return v9;
}
