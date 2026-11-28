/*
 * XREFs of ??$AddValueIfNotPresent@PEB_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x180035954
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N@Z @ 0x1800331E0 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N.c)
 * Callees:
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180036440 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800AA1A0 (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@W4JsonType.c)
 *     memcpy_0 @ 0x1802B2497 (memcpy_0.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<wchar_t const *>(
        __int64 a1,
        __int64 *a2,
        __int128 *a3,
        const void **a4)
{
  __int64 v4; // r15
  __int64 v5; // rbx
  __int128 v6; // xmm0
  __int64 v7; // rsi
  int v8; // r12d
  unsigned int v9; // r11d
  unsigned __int64 v10; // rcx
  int v11; // r14d
  __int64 v12; // rax
  unsigned int i; // edx
  unsigned __int16 *v14; // r8
  size_t v15; // rax
  size_t v16; // rdi
  unsigned __int16 v17; // r10
  char *v18; // r14
  __int64 v19; // rbp
  __int64 v20; // rbp
  unsigned __int64 v21; // rdi
  int v22; // r12d
  __int64 v23; // r15
  size_t v24; // r8
  unsigned int v25; // esi
  char *v26; // rdx
  unsigned __int64 v27; // r13
  unsigned __int64 v28; // rsi
  __int64 v29; // rax
  unsigned __int64 v30; // rdx
  unsigned int v31; // [rsp+30h] [rbp-68h]
  size_t Size[2]; // [rsp+40h] [rbp-58h] BYREF
  void *Src[2]; // [rsp+50h] [rbp-48h]
  unsigned int v34; // [rsp+A0h] [rbp+8h]
  size_t v35; // [rsp+B0h] [rbp+18h]

  v4 = *a2;
  v5 = a1 + 8;
  v6 = *a3;
  *(_OWORD *)Size = *a3;
  if ( v4 != a1 + 8 )
    __int2c();
  v7 = *((unsigned int *)a2 + 2);
  v8 = *(_DWORD *)(a1 + 16);
  v9 = 0;
  v34 = *((_DWORD *)a2 + 2);
  if ( v8 )
  {
    v10 = *(_QWORD *)v5;
    if ( *(_BYTE *)(*(_QWORD *)v5 + 4 * v7 + 7) >= 0xFEu )
    {
      v11 = *(_DWORD *)(v10 + 4 * v7 + 8);
      v12 = (unsigned int)v7 + ((2 * (*(_DWORD *)(v10 + 4 * v7 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v12 != v11 )
      {
        for ( i = *(_DWORD *)(v10 + 4 * v12); ; i = *(_DWORD *)(v10 + 4LL * i) )
        {
          if ( *(_BYTE *)(v10 + 4LL * i + 7) != 0xFD )
          {
            v14 = (unsigned __int16 *)(v10 + 12 + 4LL * i);
            if ( (*(_DWORD *)(v10 + 4LL * i + 4) & 0xFFFFFF) == Size[1] )
            {
              v15 = Size[1];
              if ( !Size[1] )
              {
LABEL_17:
                v9 = i;
                break;
              }
              v16 = Size[0] - (_QWORD)v14;
              while ( 1 )
              {
                v17 = *(unsigned __int16 *)((char *)v14 + v16);
                if ( *v14 < v17 || *v14 > v17 )
                  break;
                if ( v15 == 1 )
                  goto LABEL_17;
                --v15;
                ++v14;
              }
            }
          }
          if ( i == v11 )
            break;
        }
      }
    }
  }
  if ( !v9 )
  {
    v18 = (char *)*a4;
    v19 = -1LL;
    *(_OWORD *)Src = v6;
    do
      ++v19;
    while ( *(_WORD *)&v18[2 * v19] );
    v20 = (unsigned int)(2 * v19);
    if ( v4 != v5 )
      __int2c();
    if ( !v8 )
    {
      Size[0] = 0LL;
      Size[1] = 0LL;
      JsonBuilder::CreateValue(v5, (int)Size, 255, 0, 0LL);
    }
    v21 = *(_QWORD *)v5;
    if ( *(_BYTE *)(*(_QWORD *)v5 + 4 * v7 + 7) < 0xFEu )
      __int2c();
    v22 = (int)Src[1];
    if ( Src[1] > (void *)0xFFFFFF )
      std::_Xlength_error("JsonBuilder - cchName too large");
    if ( (unsigned int)v20 > 0xF0000000 )
      std::_Xlength_error("JsonBuilder - cbValue too large");
    v23 = *(unsigned int *)(v5 + 8);
    Size[0] = (unsigned int)v20;
    v24 = 2LL * LODWORD(Src[1]);
    v35 = v24;
    v25 = v23 + ((v24 + 15) >> 2) + ((unsigned __int64)(v20 + 3) >> 2);
    v31 = v23 + ((v24 + 15) >> 2);
    if ( v25 <= (unsigned int)v23 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *(_DWORD *)(v5 + 12) < v25 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v5, v25);
      v24 = v35;
    }
    v26 = (char *)Src[0];
    *(_DWORD *)(v5 + 8) = v25;
    v27 = *(_QWORD *)v5;
    *(_DWORD *)(v27 + 4 * v23 + 4) &= 0xFF000000;
    *(_DWORD *)(v27 + 4 * v23 + 4) |= v22 & 0xFFFFFF;
    *(_DWORD *)(v27 + 4 * v23) = 0;
    *(_BYTE *)(v27 + 4 * v23 + 7) = -11;
    v28 = *(_QWORD *)v5;
    if ( v21 != *(_QWORD *)v5 && v21 < (unsigned __int64)v26 && (unsigned __int64)v26 < v21 + 4 * v23 )
      v26 = &v26[v28 - v21];
    memcpy_0((void *)(v27 + 12 + 4 * v23), v26, v24);
    *(_DWORD *)(v27 + 4 * v23 + 8) = v20;
    if ( v18 )
    {
      if ( v21 != v28 && v21 < (unsigned __int64)v18 && (unsigned __int64)v18 < v21 + 4 * v23 )
        v18 += v28 - v21;
      memcpy_0((void *)(*(_QWORD *)v5 + 4LL * v31), v18, Size[0]);
    }
    v29 = *(unsigned int *)(*(_QWORD *)v5 + 4LL * v34 + 8);
    *(_DWORD *)(*(_QWORD *)v5 + 4LL * v34 + 8) = v23;
    v30 = *(_QWORD *)v5;
    *(_DWORD *)(v30 + 4 * v23) = *(_DWORD *)(*(_QWORD *)v5 + 4 * v29);
    *(_DWORD *)(v30 + 4LL * (unsigned int)v29) = v23;
  }
}
