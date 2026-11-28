/*
 * XREFs of ??$Field@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801A71E4
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControllerActionsCache@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBURadialControllerActionsCache@Input@Data@Windows@@@Z @ 0x1801A655C (--$Apply@V-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@UR_ea_1801A655C.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControllerTool@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801A6958 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@UR_ea_1801A6958.c)
 * Callees:
 *     <none>
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::wstring>(
        int ***a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4)
{
  char *v6; // rax
  char *v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r8
  signed __int64 v11; // rcx
  unsigned __int16 v12; // r11
  int v13; // eax
  int **v14; // rdx
  int *v15; // rax
  unsigned int v16; // r10d
  int v17; // r8d
  unsigned int v18; // eax
  int v19; // eax
  int v20; // r8d

  if ( *(_DWORD *)(a3 + 80) )
    goto LABEL_18;
  v6 = (char *)a4;
  if ( *(_QWORD *)(a4 + 24) >= 8uLL )
    v6 = *(char **)a4;
  v7 = (char *)(a3 + 144);
  v8 = -1LL;
  if ( *(_QWORD *)(a3 + 160) != -1LL )
    v8 = *(_QWORD *)(a3 + 160);
  if ( *(_QWORD *)(a3 + 168) >= 8uLL )
    v7 = *(char **)v7;
  v9 = *(unsigned int *)(a4 + 16);
  v10 = v8;
  if ( v9 < v8 )
    v10 = *(unsigned int *)(a4 + 16);
  if ( v10 )
  {
    v11 = v7 - v6;
    while ( 1 )
    {
      v12 = *(_WORD *)&v6[v11];
      if ( v12 != *(_WORD *)v6 )
        break;
      v6 += 2;
      if ( !--v10 )
        goto LABEL_14;
    }
    v13 = v12 < *(_WORD *)v6 ? -1 : 1;
  }
  else
  {
LABEL_14:
    v13 = 0;
  }
  if ( v13 || v8 < v9 || v8 > v9 )
  {
LABEL_18:
    v14 = *a1;
    v15 = **a1;
    if ( a2 > 5u && (++*v15, v15 = *v14, a2 > 0xFFu) )
      *v15 += 2;
    else
      ++*v15;
    v16 = *(_DWORD *)(a4 + 16);
    v17 = **v14;
    if ( v16 >> 7 )
    {
      if ( *(_DWORD *)(a4 + 16) >> 14 )
      {
        v18 = *(_DWORD *)(a4 + 16) >> 21;
        if ( v18 )
          v19 = 5 - (v18 < 0x80);
        else
          v19 = 3;
        v20 = v19 + v17;
      }
      else
      {
        v20 = v17 + 2;
      }
    }
    else
    {
      v20 = v17 + 1;
    }
    **v14 = v20;
    **v14 += 2 * v16;
  }
  return 0;
}
