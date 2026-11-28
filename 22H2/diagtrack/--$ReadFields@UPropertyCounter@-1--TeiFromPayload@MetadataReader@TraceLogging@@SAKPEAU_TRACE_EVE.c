/*
 * XREFs of ??$ReadFields@UPropertyCounter@?1??TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z@@MetadataReader@TraceLogging@@AEAAKAEAIAEAUField@01@QEAUFieldNode@01@AEAEAEAUPropertyCounter@?1??TeiFromPayload@01@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z@@Z @ 0x180097AD0
 * Callers:
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z @ 0x180096570 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@P.c)
 * Callees:
 *     ??$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z @ 0x180097F6C (--$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z.c)
 *     ??$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z @ 0x180110B90 (--$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z.c)
 */

__int64 __fastcall Z::ReadFields<`TraceLogging::MetadataReader::TeiFromPayload'::`2'::PropertyCounter,unsigned long near * const volatile,_TRACE_EVENT_INFO *,unsigned long,unsigned long *,_EVENT_RECORD const *,unsigned short *>(
        char **a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 *a5,
        _BYTE *a6)
{
  char **v6; // r10
  unsigned __int64 v8; // rcx
  char *v10; // r8
  __int64 v11; // rax
  char *v12; // r8
  char *v13; // rdi
  unsigned int v14; // r9d
  char v15; // r11
  char *v16; // rcx
  char v17; // al
  __int64 result; // rax
  __int64 v19; // r15
  unsigned __int8 v20; // bp
  char *v21; // r8
  __int64 v22; // r14
  char *v23; // rax
  char v24; // cl
  char *v25; // r8
  char v26; // r9
  char *v27; // r11
  int v28; // eax
  char v29; // al
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  unsigned __int8 *v34; // rdx
  char v35; // al
  char *v36; // r11
  int v37; // esi
  unsigned int v38; // edi
  char v39; // bl
  __int64 v40; // rax
  __int64 v41; // rdx
  unsigned __int8 *v42; // r8
  __int64 v43; // rdx
  __int64 v44; // rcx
  char v45; // [rsp+28h] [rbp-50h]
  char v46; // [rsp+29h] [rbp-4Fh]
  unsigned __int16 v47[7]; // [rsp+2Ah] [rbp-4Eh] BYREF
  __int16 v48[32]; // [rsp+38h] [rbp-40h] BYREF
  char *v49; // [rsp+80h] [rbp+8h]

  v6 = a1;
  v8 = (unsigned __int64)a1[1];
  v10 = *v6;
  if ( v8 - (unsigned __int64)*v6 >= 2 )
  {
    v11 = *(unsigned __int16 *)v10;
    v12 = v10 + 2;
    *v6 = v12;
    if ( (unsigned int)v11 > 4 )
    {
      v13 = &v12[v11 - 2];
      if ( (unsigned __int64)v13 <= v8 )
      {
        v6[1] = v13;
        *a2 = 0;
        v14 = 0;
        while ( v13 != v12 )
        {
          v15 = *v12++;
          *v6 = v12;
          if ( v14 <= 0x15 )
          {
            *a2 |= (v15 & 0x7F) << (21 - v14);
            v14 += 7;
          }
          if ( v15 >= 0 )
          {
            *(_QWORD *)a3 = v12;
            v16 = *v6;
            while ( 1 )
            {
              v17 = *v16++;
              *v6 = v16;
              if ( !v17 )
                break;
              if ( v16 == v6[1] )
                return 1392LL;
            }
            *(_BYTE *)a4 = 0;
            *(_WORD *)(a4 + 4) = -1;
            *(_BYTE *)(a4 + 3) = 0;
            *(_QWORD *)(a3 + 8) = 24LL;
            if ( *v6 == v6[1] )
            {
              *(_WORD *)(a4 + 1) = 0;
              *a5 = 0;
              return 0LL;
            }
            else
            {
              LOBYTE(v19) = 0;
              *(_WORD *)(a4 + 1) = -32767;
              v20 = 1;
              v21 = *v6;
              v49 = *v6;
              while ( *v6 < v6[1] )
              {
                if ( (unsigned __int8)v19 >= 0x80u || v20 >= 0x80u )
                  return 1392LL;
                v22 = a4 + 6LL * v20;
                *(_WORD *)(v22 + 4) = (unsigned __int16)*v6 - (_WORD)v21;
                v23 = *v6;
                while ( 1 )
                {
                  v24 = *v23++;
                  *v6 = v23;
                  v25 = v6[1];
                  if ( !v24 )
                    break;
                  if ( v23 == v25 )
                    return 1392LL;
                }
                if ( v25 == v23 )
                  return 1392LL;
                v27 = v23 + 1;
                v45 = *v23;
                v26 = *v23;
                *v6 = v23 + 1;
                if ( v26 < 0 )
                {
                  if ( v25 == v27 )
                    return 1392LL;
                  v35 = *v27;
                  v36 = v27 + 1;
                  v46 = v35;
                  *v6 = v36;
                  if ( v35 < 0 )
                  {
                    v37 = 0;
                    v38 = 0;
                    while ( v25 != v36 )
                    {
                      v39 = *v36++;
                      *v6 = v36;
                      if ( v38 <= 0x15 )
                      {
                        v37 |= (v39 & 0x7F) << (21 - v38);
                        v38 += 7;
                      }
                      if ( v39 >= 0 )
                        goto LABEL_25;
                    }
                    return 1392LL;
                  }
                }
                else
                {
                  v46 = 0;
                }
LABEL_25:
                v47[0] = 0;
                v28 = v26 & 0x60;
                if ( v28 == 32 )
                {
                  if ( (unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>(v6, v47) )
                    return 1392LL;
                  v26 = v45;
                  if ( (v45 & 0x7F) == 0x20 )
                  {
                    if ( v47[0] > 0x7Fu )
                      return 1392LL;
                    v26 = 24;
                    v46 = v47[0];
                  }
                }
                else if ( v28 == 96 )
                {
                  if ( (unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>(v6, v48)
                    || v48[0] && (unsigned int)TraceLogging::MetadataReader::Skip<unsigned short>(v44) )
                  {
                    return 1392LL;
                  }
                  v26 = v45;
                }
                if ( (v26 & 0x40) != 0 || (v26 & 0x1F) == 0xE )
                  v29 = 2;
                else
                  v29 = 1;
                *a6 += v29;
                *(_BYTE *)v22 = v19;
                --*(_BYTE *)(a4 + 6LL * (unsigned __int8)v19 + 2);
                v30 = a4 + 6LL * (unsigned __int8)v19;
                if ( (v26 & 0x1F) == 0x18 && (v26 & 0x60) != 0x60 && (v46 & 0x7F) != 0 )
                {
                  *(_BYTE *)(v22 + 2) = v46 & 0x7F;
                  *(_BYTE *)(v22 + 1) = v20 + 1;
                  v40 = *(unsigned __int8 *)(v30 + 1);
                  if ( (_BYTE)v40 == v20 )
                  {
                    v21 = v49;
                    LOBYTE(v19) = v20;
                    *(_BYTE *)(v22 + 3) = v20++;
                  }
                  else
                  {
                    LOBYTE(v19) = v20;
                    v41 = *(unsigned __int8 *)(a4 + 6 * v40 + 3);
                    *(_BYTE *)(v22 + 3) = v41;
                    *(_BYTE *)(a4 + 6LL * *(unsigned __int8 *)(a4 + 6 * v41 + 2) + 3) = v20;
                    *(_BYTE *)(a4 + 6 * v41 + 2) = v20++;
                    v21 = v49;
                  }
                }
                else
                {
                  *(_BYTE *)(v22 + 1) = 0;
                  v31 = *(unsigned __int8 *)(v30 + 1);
                  if ( (_BYTE)v31 == v20 )
                  {
                    *(_BYTE *)(v22 + 2) = v20;
                    *(_BYTE *)(v22 + 3) = v20;
                  }
                  else
                  {
                    v32 = *(unsigned __int8 *)(a4 + 6 * v31 + 3);
                    v33 = a4 + 6 * v32;
                    *(_BYTE *)(v22 + 2) = *(_BYTE *)(v33 + 2);
                    *(_BYTE *)(v22 + 3) = v32;
                    *(_BYTE *)(a4 + 6LL * *(unsigned __int8 *)(v33 + 2) + 3) = v20;
                    *(_BYTE *)(v33 + 2) = v20;
                  }
                  for ( ; (_BYTE)v19; v34[2] = *(_BYTE *)(a4 + 6 * v19 + 1) )
                  {
                    v34 = (unsigned __int8 *)(a4 + 6LL * (unsigned __int8)v19);
                    if ( v34[2] )
                      break;
                    v19 = *v34;
                  }
                  v21 = v49;
                  ++v20;
                }
              }
              if ( *v6 != v6[1] )
                return 1392LL;
              *v6 = v21;
              *a5 = v20;
              if ( (_BYTE)v19 )
              {
                do
                {
                  v42 = (unsigned __int8 *)(a4 + 6LL * (unsigned __int8)v19);
                  if ( v42[1] >= v20 )
                    v42[1] = 0;
                  v43 = *v42;
                  LOBYTE(v19) = *v42;
                  v42[2] = *(_BYTE *)(a4 + 6 * v43 + 1);
                }
                while ( (_BYTE)v43 );
              }
              *(_BYTE *)(a3 + 9) = 0x80 - *(_BYTE *)(a4 + 2);
              result = 0LL;
              *(_BYTE *)(a4 + 2) = 0;
            }
            return result;
          }
        }
      }
    }
  }
  return 1392LL;
}
