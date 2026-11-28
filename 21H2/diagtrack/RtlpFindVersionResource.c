/*
 * XREFs of RtlpFindVersionResource @ 0x180119134
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x180118B7C (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 * Callees:
 *     RtlpCheckBounds @ 0x180118B40 (RtlpCheckBounds.c)
 */

unsigned __int64 __fastcall RtlpFindVersionResource(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r9
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r9
  __int64 v9; // rcx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rax
  _WORD *v13; // rcx
  __int64 v14; // rcx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r9
  unsigned int v17; // eax
  unsigned int *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdi
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // r9
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // rbx
  unsigned __int64 i; // rcx
  bool v28; // zf
  int v29; // ebx
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // r8
  unsigned __int64 v32; // r9
  int v33; // ebx
  unsigned __int64 v34; // rbx
  unsigned __int64 v35; // r8
  unsigned __int64 v36; // r9
  unsigned int *v37; // rcx
  __int64 v38; // r8

  v2 = a2;
  if ( !a2 )
    v2 = ~(unsigned __int64)&_ImageBase;
  if ( RtlpCheckBounds((unsigned __int64)&_ImageBase, v2, (unsigned __int64)&_ImageBase, v2)
    && RtlpCheckBounds(v3, 0x40uLL, v4, v5)
    && _ImageBase.e_magic == 23117
    && _ImageBase.e_lfanew < v8
    && RtlpCheckBounds(_ImageBase.e_lfanew + v7, 0x108uLL, v7, v8)
    && *(_DWORD *)v9 == 17744 )
  {
    v12 = *(unsigned __int16 *)(v9 + 20);
    if ( v12 < v11 )
    {
      v13 = (_WORD *)(v9 + 24);
      if ( *v13 == 267 )
      {
        if ( v12 < 0x60 || !RtlpCheckBounds((unsigned __int64)v13, 0xE0uLL, v10, v11) )
          return v6;
        v17 = *(_DWORD *)(v14 + 92);
        v18 = (unsigned int *)(v14 + 112);
      }
      else
      {
        if ( *v13 != 523 || v12 < 0x70 || !RtlpCheckBounds((unsigned __int64)v13, 0xF0uLL, v10, v11) )
          return v6;
        v17 = *(_DWORD *)(v19 + 108);
        v18 = (unsigned int *)(v19 + 128);
      }
      if ( v17 > 2 )
      {
        v20 = *v18;
        if ( *v18 )
        {
          if ( v18[1] )
          {
            v21 = v20 + v15;
            if ( v20 + v15 )
            {
              if ( RtlpCheckBounds(v20 + v15, v18[1], v15, v16) && v22 >= 0x10 )
              {
                v25 = *(unsigned __int16 *)(v21 + 14);
                if ( *(_WORD *)(v21 + 14) )
                {
                  v26 = v6;
                  for ( i = v21 + 8 * (*(unsigned __int16 *)(v21 + 12) + 2LL); ; i += 8LL )
                  {
                    v28 = v26 == v25;
                    if ( v26 >= v25 )
                      break;
                    if ( !RtlpCheckBounds(i, 8uLL, v23, v24) )
                      return v6;
                    if ( *(_WORD *)i == 16 )
                    {
                      v28 = v26 == v25;
                      break;
                    }
                    ++v26;
                  }
                  if ( !v28 )
                  {
                    v29 = *(_DWORD *)(i + 4);
                    if ( v29 >= 0
                      || (v30 = v21 + (v29 & 0x7FFFFFFF), RtlpCheckBounds(v30, 0x10uLL, v23, v24))
                      && (*(_WORD *)(v30 + 14) != (_WORD)v6 || *(_WORD *)(v30 + 12) != (_WORD)v6)
                      && RtlpCheckBounds(v30 + 16, 8uLL, v31, v32)
                      && ((v33 = *(_DWORD *)(i + 4), v33 >= 0)
                       || (v34 = v21 + (v33 & 0x7FFFFFFF), RtlpCheckBounds(v34, 0x10uLL, v23, v24))
                       && (*(_WORD *)(v34 + 14) != (_WORD)v6 || *(_WORD *)(v34 + 12) != (_WORD)v6)
                       && RtlpCheckBounds(v34 + 16, 8uLL, v35, v36)) )
                    {
                      if ( RtlpCheckBounds(v21 + *(unsigned int *)(i + 4), 0x10uLL, v23, v24) )
                        return v38 + *v37;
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
  return v6;
}
