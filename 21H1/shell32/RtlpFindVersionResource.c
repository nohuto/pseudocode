/*
 * XREFs of RtlpFindVersionResource @ 0x69A939EB
 * Callers:
 *     ?RtlGetVersionResource@@YGXPAXIKPAU_RTL_VERSION_RESOURCE@@@Z @ 0x69A93458 (-RtlGetVersionResource@@YGXPAXIKPAU_RTL_VERSION_RESOURCE@@@Z.c)
 * Callees:
 *     RtlpCheckBounds @ 0x69A938DE (RtlpCheckBounds.c)
 */

char *__fastcall RtlpFindVersionResource(int a1, unsigned __int32 a2, int a3)
{
  unsigned __int32 v3; // esi
  int v4; // ebx
  unsigned int v5; // ecx
  int v6; // ecx
  unsigned int v7; // eax
  _WORD *v8; // ecx
  int v9; // ecx
  unsigned int v10; // eax
  int *v11; // ecx
  int v12; // ecx
  int v13; // eax
  unsigned int v14; // edx
  unsigned int v15; // edx
  int v16; // ecx
  unsigned int v17; // edi
  unsigned int v18; // eax
  unsigned int v19; // ecx
  int v20; // edi
  char *v21; // edi
  int v22; // edi
  char *v23; // edi
  _DWORD *v24; // ecx
  int v26; // [esp+Ch] [ebp-8h]
  unsigned int v27; // [esp+10h] [ebp-4h]

  v3 = a2;
  v4 = 0;
  if ( !a2 )
    v3 = ~(unsigned int)&_ImageBase;
  if ( RtlpCheckBounds((unsigned int)&_ImageBase, v3, (unsigned int)&_ImageBase, v3) )
  {
    if ( RtlpCheckBounds(v5, 0x40u, (unsigned int)&_ImageBase, v3) )
    {
      if ( _ImageBase.e_magic == 23117 && _ImageBase.e_lfanew < v3 )
      {
        if ( RtlpCheckBounds((unsigned int)&_ImageBase + _ImageBase.e_lfanew, 0xF8u, (unsigned int)&_ImageBase, v3) )
        {
          if ( *(_DWORD *)v6 == 17744 )
          {
            v7 = *(unsigned __int16 *)(v6 + 20);
            if ( v7 < v3 )
            {
              v8 = (_WORD *)(v6 + 24);
              if ( *v8 == 267 )
              {
                if ( v7 < 0x60 || !RtlpCheckBounds((unsigned int)v8, 0xE0u, (unsigned int)&_ImageBase, v3) )
                  return (char *)v4;
                v10 = *(_DWORD *)(v9 + 92);
                v11 = (int *)(v9 + 112);
              }
              else
              {
                if ( *v8 != 523 || v7 < 0x70 || !RtlpCheckBounds((unsigned int)v8, 0xF0u, (unsigned int)&_ImageBase, v3) )
                  return (char *)v4;
                v10 = *(_DWORD *)(v12 + 108);
                v11 = (int *)(v12 + 128);
              }
              if ( v10 > 2 )
              {
                v13 = *v11;
                v26 = *v11;
                if ( *v11 )
                {
                  v14 = v11[1];
                  if ( v14 )
                  {
                    if ( (IMAGE_DOS_HEADER *)((char *)&_ImageBase + v13) )
                    {
                      if ( RtlpCheckBounds((unsigned int)&_ImageBase + v13, v14, (unsigned int)&_ImageBase, v3) )
                      {
                        if ( v15 >= 0x10 )
                        {
                          v17 = *(unsigned __int16 *)(v16 + 14);
                          if ( *(_WORD *)(v16 + 14) )
                          {
                            v18 = 0;
                            v19 = v16 + 8 * *(unsigned __int16 *)(v16 + 12) + 16;
                            v27 = 0;
                            if ( v17 )
                            {
                              while ( RtlpCheckBounds(v19, 8u, (unsigned int)&_ImageBase, v3) )
                              {
                                v18 = v27;
                                if ( *(_WORD *)v19 != 16 )
                                {
                                  v19 += 8;
                                  v18 = v27 + 1;
                                  v27 = v18;
                                  if ( v18 < v17 )
                                    continue;
                                }
                                goto LABEL_29;
                              }
                            }
                            else
                            {
LABEL_29:
                              if ( v18 != v17 )
                              {
                                v20 = *(_DWORD *)(v19 + 4);
                                if ( v20 >= 0
                                  || (v21 = (char *)&_ImageBase + v26 + (v20 & 0x7FFFFFFF),
                                      RtlpCheckBounds((unsigned int)v21, 0x10u, (unsigned int)&_ImageBase, v3))
                                  && (*((_WORD *)v21 + 7) || *((_WORD *)v21 + 6))
                                  && RtlpCheckBounds((unsigned int)(v21 + 16), 8u, (unsigned int)&_ImageBase, v3)
                                  && ((v22 = *(_DWORD *)(v19 + 4), v22 >= 0)
                                   || (v23 = (char *)&_ImageBase + v26 + (v22 & 0x7FFFFFFF),
                                       RtlpCheckBounds((unsigned int)v23, 0x10u, (unsigned int)&_ImageBase, v3))
                                   && (*((_WORD *)v23 + 7) || *((_WORD *)v23 + 6))
                                   && RtlpCheckBounds((unsigned int)(v23 + 16), 8u, (unsigned int)&_ImageBase, v3)) )
                                {
                                  if ( RtlpCheckBounds(
                                         (unsigned int)&_ImageBase + v26 + *(_DWORD *)(v19 + 4),
                                         0x10u,
                                         (unsigned int)&_ImageBase,
                                         v3) )
                                  {
                                    return (char *)&_ImageBase + *v24;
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
  }
  return (char *)v4;
}
