/*
 * XREFs of _AslpEnvResolveVars@28 @ 0x100F23FD
 * Callers:
 *     _AslEnvExpandStrings2@28 @ 0x100F204A (_AslEnvExpandStrings2@28.c)
 * Callees:
 *     _RtlStringCchCopyW@12 @ 0x100F3294 (_RtlStringCchCopyW@12.c)
 *     _RtlStringCchCatW@12 @ 0x103F41E3 (_RtlStringCchCatW@12.c)
 *     _AslLogCallPrintf @ 0x103F4494 (_AslLogCallPrintf.c)
 */

int __fastcall AslpEnvResolveVars(
        const wchar_t *a1,
        unsigned int a2,
        int a3,
        unsigned int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        unsigned int *a7)
{
  unsigned int v7; // esi
  int v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // ecx
  int v11; // ebx
  unsigned int v12; // ecx
  unsigned int v13; // eax
  unsigned __int16 v14; // si
  unsigned __int16 v15; // cx
  int v16; // eax
  int v17; // esi
  int v18; // eax
  int v19; // eax
  int v20; // edx
  int v21; // eax
  int v22; // eax
  int v23; // eax
  size_t v25; // [esp-4h] [ebp-24h]
  unsigned int v27; // [esp+10h] [ebp-10h]
  int v28; // [esp+14h] [ebp-Ch]
  unsigned int v29; // [esp+14h] [ebp-Ch]
  int v31; // [esp+1Ch] [ebp-4h]

  v7 = a2;
  v8 = 0;
  v28 = 0;
  v9 = 0;
  v31 = 0;
  v10 = 0;
  v27 = 0;
  while ( !v8 )
  {
    v11 = 4 * v10;
    v12 = dword_10439BD0[4 * v10];
    if ( v7 > v12 )
    {
      LODWORD(v25) = v12;
      v13 = __wcsnicmp(a1, off_10439BC8[v11], v25);
      if ( v13 )
      {
        v8 = v28;
      }
      else
      {
        v9 = v7 + dword_10439BD4[v11] - dword_10439BD0[v11];
        if ( v9 > a4 )
        {
          v17 = -1073741789;
          goto LABEL_37;
        }
        if ( !v27 )
        {
          v14 = a5;
          v29 = 0;
          do
          {
            v15 = a6;
            if ( *(__int16 *)((char *)&word_10439C08 + v13) == v14 && *(__int16 *)((char *)&word_10439C0A + v13) == a6 )
            {
              v16 = RtlStringCchCopyW(L"%systemroot%");
              v17 = v16;
              if ( v16 < 0 )
              {
                AslLogCallPrintf(1, "AslpEnvResolveVars", 940, "RtlStringCchCopyW failed [%x]", v16);
                return v17;
              }
              v18 = RtlStringCchCatW(*(wchar_t **)((char *)&off_10439C0C + v29));
              v17 = v18;
              if ( v18 < 0 )
              {
                AslLogCallPrintf(1, "AslpEnvResolveVars", 946, "RtlStringCchCatW failed [%x]", v18);
                return v17;
              }
              v19 = RtlStringCchCatW(&a1[dword_10439BD0[v11]]);
              v17 = v19;
              if ( v19 < 0 )
              {
                AslLogCallPrintf(1, "AslpEnvResolveVars", 952, "RtlStringCchCatW failed [%x]", v19);
                return v17;
              }
              v13 = v29;
              v15 = a6;
              v20 = 1;
              v14 = a5;
              v31 = 1;
            }
            else
            {
              v20 = v31;
            }
            v13 += 8;
            v29 = v13;
          }
          while ( v13 < 0x38 );
          if ( v20 )
            goto LABEL_21;
          AslLogCallPrintf(
            1,
            "AslpEnvResolveVars",
            963,
            "Invalid combination of Host/Current processor architectures passed to AslpEnvResolveVars Host: %x4 Current: %x4",
            v14,
            v15);
        }
        if ( !v31 )
        {
          v21 = RtlStringCchCopyW((&off_10439BCC)[v11]);
          v17 = v21;
          if ( v21 < 0 )
          {
            AslLogCallPrintf(1, "AslpEnvResolveVars", 980, "RtlStringCchCopyW failed [%x]", v21);
            return v17;
          }
          v22 = RtlStringCchCatW(&a1[dword_10439BD0[v11]]);
          v17 = v22;
          if ( v22 < 0 )
          {
            AslLogCallPrintf(1, "AslpEnvResolveVars", 986, "RtlStringCchCatW failed [%x]", v22);
            return v17;
          }
        }
LABEL_21:
        v7 = a2;
        v8 = 1;
        v28 = 1;
      }
    }
    v10 = v27 + 1;
    v27 = v10;
    if ( v10 >= 4 )
    {
      if ( !v8 )
      {
        v9 = v7;
        if ( v7 > a4 )
        {
          *a7 = v7;
          return -1073741789;
        }
        v23 = RtlStringCchCopyW(a1);
        v17 = v23;
        if ( v23 < 0 )
        {
          AslLogCallPrintf(1, "AslpEnvResolveVars", 1018, "RtlStringCchCopyW failed [%x]", v23);
          return v17;
        }
      }
      break;
    }
  }
  v17 = 0;
LABEL_37:
  *a7 = v9;
  return v17;
}
