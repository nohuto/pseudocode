/*
 * XREFs of ??$Find@$$BY03_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_W@Z @ 0x1800FC6E8
 * Callers:
 *     ?CurrentEventGetSpecialField@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_KK@Z @ 0x1801DFD14 (-CurrentEventGetSpecialField@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_KK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonBuilder::Find<wchar_t [4]>(__int64 *a1, unsigned int a2, __m128i *a3, __int64 a4)
{
  unsigned int v4; // r10d
  unsigned int v8; // r11d
  __int64 v9; // rcx
  int v10; // ebp
  __int64 v11; // rax
  unsigned int i; // edx
  unsigned __int16 *v13; // r9
  unsigned __int64 v14; // xmm0_8
  unsigned __int64 v15; // r8
  __int64 v16; // rdi
  unsigned __int16 v17; // ax
  __int64 v18; // rbx
  __int64 v19; // rcx
  int v20; // esi
  __int64 v21; // rax
  unsigned int j; // edx
  unsigned __int16 *v23; // r8
  __int64 v24; // rax
  __int64 v25; // r11
  unsigned __int16 v26; // di

  v4 = 0;
  v8 = 0;
  if ( *((_DWORD *)a1 + 2) )
  {
    v9 = *a1;
    if ( *(_BYTE *)(v9 + 4LL * a2 + 7) >= 0xFEu )
    {
      v10 = *(_DWORD *)(v9 + 4LL * a2 + 8);
      v11 = a2 + ((2 * (*(_DWORD *)(v9 + 4LL * a2 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v11 != v10 )
      {
        for ( i = *(_DWORD *)(v9 + 4 * v11); ; i = *(_DWORD *)(v9 + 4LL * i) )
        {
          if ( *(_BYTE *)(v9 + 4LL * i + 7) != 0xFD )
          {
            v13 = (unsigned __int16 *)(v9 + 12 + 4LL * i);
            v14 = _mm_srli_si128(*a3, 8).m128i_u64[0];
            v15 = v14;
            if ( (*(_DWORD *)(v9 + 4LL * i + 4) & 0xFFFFFFLL) == v14 )
            {
              if ( !v14 )
              {
LABEL_15:
                v8 = i;
                break;
              }
              v16 = a3->m128i_i64[0] - (_QWORD)v13;
              while ( 1 )
              {
                v17 = *(unsigned __int16 *)((char *)v13 + v16);
                if ( *v13 < v17 || *v13 > v17 )
                  break;
                if ( v15 == 1 )
                  goto LABEL_15;
                --v15;
                ++v13;
              }
            }
          }
          if ( i == v10 )
            break;
        }
      }
    }
  }
  if ( v8 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( *(_WORD *)(a4 + 2 * v18) );
    if ( *((_DWORD *)a1 + 2) )
    {
      v19 = *a1;
      if ( *(_BYTE *)(*a1 + 4LL * v8 + 7) >= 0xFEu )
      {
        v20 = *(_DWORD *)(v19 + 4LL * v8 + 8);
        v21 = v8 + ((2 * (*(_DWORD *)(v19 + 4LL * v8 + 4) & 0xFFFFFFu) + 15) >> 2);
        if ( (_DWORD)v21 != v20 )
        {
          for ( j = *(_DWORD *)(v19 + 4 * v21); ; j = *(_DWORD *)(v19 + 4LL * j) )
          {
            if ( *(_BYTE *)(v19 + 4LL * j + 7) != 0xFD )
            {
              v23 = (unsigned __int16 *)(v19 + 12 + 4LL * j);
              if ( (*(_DWORD *)(v19 + 4LL * j + 4) & 0xFFFFFFLL) == v18 )
              {
                v24 = v18;
                if ( !v18 )
                  return j;
                v25 = a4 - (_QWORD)v23;
                while ( 1 )
                {
                  v26 = *(unsigned __int16 *)((char *)v23 + v25);
                  if ( *v23 < v26 || *v23 > v26 )
                    break;
                  if ( v24 == 1 )
                    return j;
                  --v24;
                  ++v23;
                }
              }
            }
            if ( j == v20 )
              return v4;
          }
        }
      }
    }
    return v4;
  }
  return v8;
}
