/*
 * XREFs of ?RtlGetVersionResource@@YGXPAXIKPAU_RTL_VERSION_RESOURCE@@@Z @ 0x69A93458
 * Callers:
 *     _CCDllGetVersion@4 @ 0x69A95030 (_CCDllGetVersion@4.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     RtlpCheckBounds @ 0x69A938DE (RtlpCheckBounds.c)
 *     RtlpFindNamedVerChild @ 0x69A9397B (RtlpFindNamedVerChild.c)
 *     RtlpFindVersionResource @ 0x69A939EB (RtlpFindVersionResource.c)
 *     RtlpGetFirstVerChild @ 0x69A93C61 (RtlpGetFirstVerChild.c)
 *     RtlpGetNextVerSibling @ 0x69A93CC7 (RtlpGetNextVerSibling.c)
 *     RtlpGetVerValue @ 0x69A93D14 (RtlpGetVerValue.c)
 *     RtlpUntrustedStringLengthW @ 0x69A93D69 (RtlpUntrustedStringLengthW.c)
 */

void __userpurge RtlGetVersionResource(
        int a1@<ebx>,
        int a2@<edi>,
        void *a3,
        WCHAR *a4,
        unsigned int a5,
        struct _RTL_VERSION_RESOURCE *a6)
{
  unsigned __int16 *VersionResource; // edi
  unsigned int v7; // eax
  int v8; // ecx
  int NamedVerChild; // eax
  unsigned int FirstVerChild; // ebx
  unsigned int NextVerSibling; // eax
  int v12; // ecx
  unsigned int v13; // eax
  __int16 *VerValue; // ebx
  unsigned int v15; // edx
  unsigned int v16; // ecx
  unsigned int v17; // eax
  __int16 v18; // cx
  unsigned int v19; // eax
  int v20; // ecx
  __int16 *v21; // ecx
  unsigned int v22; // ebx
  __int16 v23; // ax
  int v24; // eax
  __int16 *i; // ecx
  _WORD *v26; // edx
  int v27; // ebx
  int v28; // eax
  WCHAR *v29; // ebx
  int v30; // ecx
  const WCHAR *v31; // ecx
  int v32; // eax
  size_t v33; // [esp-Ch] [ebp-24h]
  size_t v34; // [esp-Ch] [ebp-24h]
  int v35; // [esp-Ch] [ebp-24h]
  size_t v36; // [esp-8h] [ebp-20h]
  __int16 *v37; // [esp+4h] [ebp-14h]
  int v38; // [esp+8h] [ebp-10h]
  unsigned int v39; // [esp+8h] [ebp-10h]
  __int16 v40; // [esp+Ch] [ebp-Ch]
  WCHAR v41; // [esp+14h] [ebp-4h]
  unsigned int v42; // [esp+14h] [ebp-4h]

  if ( a4 )
  {
    HIDWORD(v36) = a1;
    LODWORD(v36) = 216;
    memset(a4, 0, v36);
    if ( &_ImageBase != (IMAGE_DOS_HEADER *)-1 )
    {
      HIDWORD(v33) = a2;
      VersionResource = (unsigned __int16 *)RtlpFindVersionResource(&_ImageBase);
      if ( VersionResource )
      {
        if ( RtlpCheckBounds(&_ImageBase, ~(unsigned int)&_ImageBase) )
        {
          if ( RtlpCheckBounds(&_ImageBase, ~(unsigned int)&_ImageBase) )
          {
            v7 = *VersionResource;
            if ( v7 > 0x5C )
            {
              v8 = VersionResource[1];
              if ( (unsigned __int16)v8 < (unsigned __int16)v7 && v8 == 52 )
              {
                LODWORD(v33) = 32;
                if ( !memcmp(VersionResource + 3, L"VS_VERSION_INFO", v33) )
                {
                  *a4 = VersionResource[25];
                  a4[1] = VersionResource[24];
                  a4[2] = VersionResource[27];
                  a4[3] = VersionResource[26];
                  a4[4] = VersionResource[29];
                  a4[5] = VersionResource[28];
                  a4[6] = VersionResource[31];
                  a4[7] = VersionResource[30];
                  NamedVerChild = RtlpFindNamedVerChild(L"StringFileInfo", 14);
                  v38 = NamedVerChild;
                  if ( NamedVerChild )
                  {
                    FirstVerChild = RtlpGetFirstVerChild(VersionResource, NamedVerChild);
                    if ( FirstVerChild )
                    {
                      NextVerSibling = RtlpGetNextVerSibling(VersionResource, v38);
                      v39 = NextVerSibling;
                      if ( NextVerSibling )
                      {
                        if ( FirstVerChild < NextVerSibling )
                        {
                          while ( !RtlpFindNamedVerChild(L"FileVersion", 11) )
                          {
                            v13 = RtlpGetNextVerSibling(VersionResource, FirstVerChild);
                            FirstVerChild = v13;
                            if ( !v13 || v13 >= v39 )
                              return;
                          }
                          VerValue = (__int16 *)RtlpGetVerValue(v12);
                          if ( RtlpUntrustedStringLengthW(*VersionResource) )
                          {
                            *((_DWORD *)a4 + 50) = VerValue;
                            v15 = 61;
                            while ( 1 )
                            {
                              v16 = 0;
                              do
                              {
                                v41 = VerValue[v16];
                                if ( (unsigned __int16)(v41 - 48) > 9u )
                                  break;
                                v17 = v15 + v16++;
                                a4[v17] = v41;
                              }
                              while ( v16 < 6 );
                              if ( !v16 || v16 >= 6 )
                                break;
                              v15 += 6;
                              VerValue += v16 + (VerValue[v16] == 46);
                              if ( v15 >= 0x55 )
                              {
                                while ( 1 )
                                {
                                  v18 = *VerValue;
                                  if ( *VerValue != 32 && *VerValue != 40 )
                                    break;
                                  ++VerValue;
                                }
                                v19 = 0;
                                if ( v18 )
                                {
                                  do
                                  {
                                    if ( v18 == 40 )
                                      break;
                                    if ( v18 == 46 )
                                      break;
                                    v18 = VerValue[++v19];
                                  }
                                  while ( v18 );
                                  v42 = v19;
                                  if ( v19 )
                                  {
                                    v20 = v19;
                                    if ( v19 >= 0x10 )
                                      v20 = 15;
                                    LODWORD(v34) = 2 * v20;
                                    memcpy(a4 + 45, VerValue, v34);
                                    v19 = v42;
                                  }
                                }
                                v21 = &VerValue[v19];
                                v22 = 0;
                                if ( *v21 == 40 )
                                {
                                  v37 = ++v21;
                                  v23 = *v21;
                                  if ( *v21 )
                                  {
                                    do
                                    {
                                      if ( v23 == 41 )
                                        break;
                                      if ( v23 == 46 )
                                        break;
                                      v23 = v21[++v22];
                                    }
                                    while ( v23 );
                                    if ( v22 )
                                    {
                                      v24 = v22;
                                      if ( v22 >= 0x10 )
                                        v24 = 15;
                                      LODWORD(v34) = 2 * v24;
                                      memcpy(a4 + 29, v21, v34);
                                      v21 = v37;
                                    }
                                  }
                                }
                                for ( i = &v21[v22]; *i == 41 || *i == 46; ++i )
                                  ;
                                v26 = a4 + 86;
                                v27 = 0;
                                while ( (unsigned __int16)(*i - 48) <= 9u )
                                {
                                  v40 = i[1];
                                  if ( (unsigned __int16)(v40 - 48) > 9u )
                                    break;
                                  *(v26 - 1) = *i;
                                  *v26 = v40;
                                  v28 = (unsigned __int16)i[2];
                                  if ( v28 == 45 || (_WORD)v28 == 46 )
                                    v35 = 6;
                                  else
                                    v35 = 4;
                                  v26 += 3;
                                  i = (__int16 *)((char *)i + v35);
                                  if ( (unsigned int)++v27 >= 5 )
                                  {
                                    a4[8] = a4[94];
                                    a4[9] = a4[95];
                                    a4[11] = a4[97];
                                    a4[12] = a4[98];
                                    a4[10] = 58;
                                    a4[13] = 58;
                                    a4[14] = 48;
                                    a4[15] = 48;
                                    v29 = a4 + 17;
                                    v30 = a4[89] - 48 + 10 * (a4[88] - 48);
                                    if ( (unsigned int)(v30 - 1) > 0xB )
                                    {
                                      *v29 = 88;
                                      a4[18] = 0;
                                    }
                                    else
                                    {
                                      v31 = &aTypelib[3 * v30 + 5];
                                      *v29 = *v31;
                                      a4[18] = v31[1];
                                      a4[19] = v31[2];
                                      a4[20] = 32;
                                      a4[21] = a4[91];
                                      a4[22] = a4[92];
                                      a4[23] = 32;
                                      a4[24] = 50;
                                      a4[25] = 48;
                                      a4[26] = a4[85];
                                      a4[27] = a4[86];
                                      if ( a4[10] )
                                      {
                                        *((_DWORD *)a4 + 51) = VersionResource;
                                        v32 = *VersionResource;
                                        *((_DWORD *)a4 + 53) |= 1u;
                                        *((_DWORD *)a4 + 52) = v32;
                                      }
                                    }
                                    return;
                                  }
                                }
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}
