/*
 * XREFs of ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x180118FCC
 * Callers:
 *     ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180118C30 (-GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 * Callees:
 *     RtlpFindNamedVerChild @ 0x180118D50 (RtlpFindNamedVerChild.c)
 *     RtlpGetFirstVerChild @ 0x180118E0C (RtlpGetFirstVerChild.c)
 *     RtlpGetNextVerSibling @ 0x180118F30 (RtlpGetNextVerSibling.c)
 *     RtlpCheckBounds @ 0x180118F90 (RtlpCheckBounds.c)
 *     RtlpUntrustedStringLengthW @ 0x180119520 (RtlpUntrustedStringLengthW.c)
 *     RtlpFindVersionResource @ 0x180119584 (RtlpFindVersionResource.c)
 *     memset_0 @ 0x18014A4A8 (memset_0.c)
 *     RtlpGetVerValue @ 0x18024A744 (RtlpGetVerValue.c)
 *     memcmp_0 @ 0x1802B248B (memcmp_0.c)
 *     memcpy_0 @ 0x1802B2497 (memcpy_0.c)
 */

void __fastcall RtlGetVersionResource(void *a1, __int64 a2, __int64 a3, struct _RTL_VERSION_RESOURCE *a4)
{
  __int64 v5; // rcx
  unsigned __int64 VersionResource; // rax
  unsigned __int16 *v7; // rdi
  unsigned __int16 *v8; // rcx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r9
  unsigned int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // r14
  unsigned __int64 NextVerSibling; // rbp
  unsigned __int64 i; // rax
  __int64 v16; // rcx
  unsigned __int16 *v17; // rsi
  unsigned __int16 *FirstVerChild; // rbp
  __int64 v19; // rax
  unsigned __int64 v20; // rsi
  unsigned __int64 NamedVerChild; // rax
  __int16 *VerValue; // rsi
  __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  __int16 v26; // r8
  unsigned __int64 v27; // rax
  __int16 *v28; // rsi
  __int64 v29; // rax
  __int16 v30; // cx
  unsigned __int64 v31; // rbp
  __int64 v32; // r8
  __int16 *v33; // rsi
  unsigned __int64 v34; // rbp
  __int16 v35; // ax
  __int64 v36; // r8
  __int16 *j; // rcx
  unsigned __int64 v38; // r8
  _WORD *k; // rdx
  __int16 *v40; // r11
  __int16 v41; // r9
  __int16 v42; // ax
  __int64 v43; // rcx
  __int16 v44; // ax
  wchar_t *v45; // r8
  __int64 v46; // r9
  wchar_t *v47; // rcx
  __int16 v48; // ax
  __int16 v49; // ax
  __int64 v50; // rax

  if ( a4 )
  {
    memset_0(a4, 0, 0xE8uLL);
    if ( &_ImageBase != (IMAGE_DOS_HEADER *)-1LL )
    {
      VersionResource = RtlpFindVersionResource(v5, ~(unsigned __int64)&_ImageBase);
      v7 = (unsigned __int16 *)VersionResource;
      if ( VersionResource )
      {
        if ( RtlpCheckBounds(VersionResource, 8uLL, (unsigned __int64)&_ImageBase, ~(unsigned __int64)&_ImageBase)
          && RtlpCheckBounds((unsigned __int64)v8, *v8, v9, v10)
          && v11 > 0x5C
          && *(_WORD *)(v12 + 2) < (unsigned __int16)v11
          && *(_WORD *)(v12 + 2) == 52
          && !memcmp_0((const void *)(v12 + 6), L"VS_VERSION_INFO", 0x20uLL) )
        {
          *(_WORD *)a4 = v7[25];
          *((_WORD *)a4 + 1) = v7[24];
          *((_WORD *)a4 + 2) = v7[27];
          *((_WORD *)a4 + 3) = v7[26];
          *((_WORD *)a4 + 4) = v7[29];
          *((_WORD *)a4 + 5) = v7[28];
          *((_WORD *)a4 + 6) = v7[31];
          *((_WORD *)a4 + 7) = v7[30];
          v13 = *v7;
          NextVerSibling = RtlpGetNextVerSibling(v7, v7);
          if ( NextVerSibling )
          {
            for ( i = RtlpGetFirstVerChild(v7, (__int64)v7); ; i = RtlpGetNextVerSibling(v7, v17) )
            {
              v17 = (unsigned __int16 *)i;
              if ( !i || i >= NextVerSibling )
                break;
              if ( RtlpUntrustedStringLengthW(i + 6, v7, v13) == 14
                && !(unsigned int)_o__wcsicmp(L"StringFileInfo", v16) )
              {
                if ( v17 )
                {
                  FirstVerChild = (unsigned __int16 *)RtlpGetFirstVerChild(v7, (__int64)v17);
                  if ( FirstVerChild )
                  {
                    v19 = RtlpGetNextVerSibling(v7, v17);
                    v20 = v19;
                    while ( v19 && (unsigned __int64)FirstVerChild < v20 )
                    {
                      NamedVerChild = RtlpFindNamedVerChild(v7, (__int64)FirstVerChild, (__int64)L"FileVersion", 11LL);
                      if ( NamedVerChild )
                      {
                        VerValue = (__int16 *)RtlpGetVerValue(v7, NamedVerChild);
                        if ( RtlpUntrustedStringLengthW(VerValue, v7, *v7) )
                        {
                          v24 = 61LL;
                          *((_QWORD *)a4 + 25) = v23;
                          while ( v24 < 0x55 )
                          {
                            v25 = 0LL;
                            do
                            {
                              v26 = VerValue[v25];
                              if ( (unsigned __int16)(v26 - 48) > 9u )
                                break;
                              v27 = v24 + v25++;
                              *((_WORD *)a4 + v27) = v26;
                            }
                            while ( v25 < 6 );
                            if ( v25 - 1 > 4 )
                              return;
                            v28 = &VerValue[v25];
                            v29 = 0LL;
                            if ( *v28 == 46 )
                              v29 = 1LL;
                            VerValue = &v28[v29];
                            v24 += 6LL;
                          }
                          while ( 1 )
                          {
                            v30 = *VerValue;
                            if ( ((*VerValue - 32) & 0xFFF7) != 0 )
                              break;
                            ++VerValue;
                          }
                          v31 = 0LL;
                          if ( v30 )
                          {
                            do
                            {
                              if ( v30 == 40 )
                                break;
                              if ( v30 == 46 )
                                break;
                              v30 = VerValue[++v31];
                            }
                            while ( v30 );
                            if ( v31 )
                            {
                              v32 = v31;
                              if ( v31 >= 0x10 )
                                v32 = 15LL;
                              memcpy_0((char *)a4 + 90, VerValue, 2 * v32);
                            }
                          }
                          v33 = &VerValue[v31];
                          v34 = 0LL;
                          if ( *v33 == 40 )
                          {
                            v35 = *++v33;
                            if ( *v33 )
                            {
                              do
                              {
                                if ( v35 == 41 )
                                  break;
                                if ( v35 == 46 )
                                  break;
                                v35 = v33[++v34];
                              }
                              while ( v35 );
                              if ( v34 )
                              {
                                v36 = v34;
                                if ( v34 >= 0x10 )
                                  v36 = 15LL;
                                memcpy_0((char *)a4 + 58, v33, 2 * v36);
                              }
                            }
                          }
                          for ( j = &v33[v34]; *j == 41 || *j == 46; ++j )
                            ;
                          v38 = 0LL;
                          for ( k = (_WORD *)((char *)a4 + 172); ; k += 3 )
                          {
                            v40 = j;
                            if ( v38 >= 5 )
                              break;
                            if ( (unsigned __int16)(*j - 48) > 9u )
                              return;
                            v41 = j[1];
                            if ( (unsigned __int16)(v41 - 48) > 9u )
                              return;
                            *(k - 1) = *j;
                            *k = v41;
                            v42 = j[2];
                            v43 = 3LL;
                            if ( (unsigned __int16)(v42 - 45) > 1u )
                              v43 = 2LL;
                            ++v38;
                            j = &v40[v43];
                          }
                          *((_WORD *)a4 + 8) = *((_WORD *)a4 + 94);
                          *((_WORD *)a4 + 9) = *((_WORD *)a4 + 95);
                          v44 = *((_WORD *)a4 + 97);
                          *((_WORD *)a4 + 10) = 58;
                          *((_WORD *)a4 + 11) = v44;
                          *((_WORD *)a4 + 12) = *((_WORD *)a4 + 98);
                          *((_WORD *)a4 + 13) = 58;
                          *((_WORD *)a4 + 14) = 48;
                          *((_WORD *)a4 + 15) = 48;
                          v45 = (wchar_t *)((char *)a4 + 34);
                          v46 = *((unsigned __int16 *)a4 + 89) + 2 * (5LL * *((unsigned __int16 *)a4 + 88) - 264);
                          if ( (unsigned __int64)(v46 - 1) > 0xB )
                          {
                            *((_WORD *)a4 + 18) = 0;
                            *v45 = 88;
                          }
                          else
                          {
                            v47 = &aStringfileinfo_1[3 * v46 + 13];
                            *v45 = *v47;
                            *((_WORD *)a4 + 18) = v47[1];
                            *((_WORD *)a4 + 19) = v47[2];
                            v48 = *((_WORD *)a4 + 91);
                            *((_WORD *)a4 + 20) = 32;
                            *((_WORD *)a4 + 21) = v48;
                            *((_WORD *)a4 + 22) = *((_WORD *)a4 + 92);
                            *((_WORD *)a4 + 23) = 32;
                            *((_WORD *)a4 + 24) = 50;
                            v49 = *((_WORD *)a4 + 85);
                            *((_WORD *)a4 + 25) = 48;
                            *((_WORD *)a4 + 26) = v49;
                            *((_WORD *)a4 + 27) = *((_WORD *)a4 + 86);
                            if ( *((_WORD *)a4 + 10) )
                            {
                              *((_QWORD *)a4 + 26) = v7;
                              v50 = *v7;
                              *((_DWORD *)a4 + 56) |= 1u;
                              *((_QWORD *)a4 + 27) = v50;
                            }
                          }
                        }
                        return;
                      }
                      v19 = RtlpGetNextVerSibling(v7, FirstVerChild);
                      FirstVerChild = (unsigned __int16 *)v19;
                    }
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
