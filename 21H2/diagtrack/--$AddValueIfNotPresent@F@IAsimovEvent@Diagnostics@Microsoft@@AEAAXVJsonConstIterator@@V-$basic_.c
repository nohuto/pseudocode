/*
 * XREFs of ??$AddValueIfNotPresent@F@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBF@Z @ 0x18003ABBC
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N@Z @ 0x180033280 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N.c)
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180039330 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x18003AE10 (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     memcpy_0 @ 0x1802B44E7 (memcpy_0.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<short>(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        _WORD *a4)
{
  unsigned int *v4; // r14
  unsigned int *v5; // rdi
  __int128 v6; // xmm0
  __int64 v8; // rbx
  unsigned int v9; // esi
  unsigned __int64 v10; // rcx
  int v11; // r12d
  __int64 v12; // rax
  unsigned int i; // edx
  unsigned __int16 *v14; // r8
  char *v15; // rax
  signed __int64 v16; // r11
  unsigned __int16 v17; // r10
  __int64 v18; // rax
  unsigned __int64 v19; // rbx
  __int64 v20; // r12
  __int64 v21; // r14
  unsigned int v22; // ebp
  const void *v23; // rdx
  unsigned __int64 v24; // r13
  unsigned __int64 v25; // rsi
  __int64 v26; // rax
  unsigned __int64 v27; // rdx
  void *Src[2]; // [rsp+20h] [rbp-48h]
  unsigned int v29; // [rsp+70h] [rbp+8h]
  __int64 Size; // [rsp+78h] [rbp+10h]

  v4 = *(unsigned int **)a2;
  v5 = (unsigned int *)(a1 + 8);
  v6 = *a3;
  *(_OWORD *)Src = *a3;
  if ( *(_QWORD *)a2 != a1 + 8 )
    __int2c();
  v8 = *(unsigned int *)(a2 + 8);
  v9 = 0;
  v29 = *(_DWORD *)(a2 + 8);
  if ( *(_DWORD *)(a1 + 16) )
  {
    v10 = *(_QWORD *)v5;
    if ( *(_BYTE *)(*(_QWORD *)v5 + 4 * v8 + 7) >= 0xFEu )
    {
      v11 = *(_DWORD *)(v10 + 4 * v8 + 8);
      v12 = (unsigned int)v8 + ((2 * (*(_DWORD *)(v10 + 4 * v8 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v12 != v11 )
      {
        for ( i = *(_DWORD *)(v10 + 4 * v12); ; i = *(_DWORD *)(v10 + 4LL * i) )
        {
          if ( *(_BYTE *)(v10 + 4LL * i + 7) != 0xFD )
          {
            v14 = (unsigned __int16 *)(v10 + 12 + 4LL * i);
            if ( (void *)(*(_DWORD *)(v10 + 4LL * i + 4) & 0xFFFFFFLL) == Src[1] )
            {
              v15 = (char *)Src[1];
              if ( !Src[1] )
              {
LABEL_17:
                v9 = i;
                break;
              }
              v16 = (char *)Src[0] - (char *)v14;
              while ( 1 )
              {
                v17 = *(unsigned __int16 *)((char *)v14 + v16);
                if ( *v14 < v17 || *v14 > v17 )
                  break;
                if ( v15 == (char *)1 )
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
    if ( v4 != v5 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)v5);
    v18 = v8;
    v19 = *(_QWORD *)v5;
    if ( *(_BYTE *)(*(_QWORD *)v5 + 4 * v18 + 7) < 0xFEu )
      __int2c();
    if ( *((_QWORD *)&v6 + 1) > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v20 = v5[2];
    Size = 2LL * DWORD2(v6);
    v21 = (unsigned int)v20 + (unsigned int)((unsigned __int64)(Size + 15) >> 2);
    v22 = v21 + 1;
    if ( (int)v21 + 1 <= (unsigned int)v20 )
      std::_Xlength_error("JsonBuilder - too much data");
    JsonInternal::PodVector<unsigned int>::reserve(v5, v22);
    v23 = (const void *)v6;
    v5[2] = v22;
    v24 = *(_QWORD *)v5;
    *(_DWORD *)(v24 + 4 * v20 + 4) &= 0xFF000000;
    *(_DWORD *)(v24 + 4 * v20 + 4) |= DWORD2(v6) & 0xFFFFFF;
    *(_DWORD *)(v24 + 4 * v20) = 0;
    *(_BYTE *)(v24 + 4 * v20 + 7) = -9;
    v25 = *(_QWORD *)v5;
    if ( v19 != *(_QWORD *)v5 && v19 < (unsigned __int64)v6 && (unsigned __int64)v6 < v19 + 4 * v20 )
      v23 = (const void *)(v25 + v6 - v19);
    memcpy_0((void *)(v24 + 12 + 4 * v20), v23, Size);
    *(_DWORD *)(v24 + 4 * v20 + 8) = 2;
    if ( a4 )
    {
      if ( v19 != v25 && v19 < (unsigned __int64)a4 && (unsigned __int64)a4 < v19 + 4 * v20 )
        a4 = (_WORD *)((char *)a4 + v25 - v19);
      *(_WORD *)(*(_QWORD *)v5 + 4 * v21) = *a4;
    }
    v26 = *(unsigned int *)(*(_QWORD *)v5 + 4LL * v29 + 8);
    *(_DWORD *)(*(_QWORD *)v5 + 4LL * v29 + 8) = v20;
    v27 = *(_QWORD *)v5;
    *(_DWORD *)(v27 + 4 * v20) = *(_DWORD *)(*(_QWORD *)v5 + 4 * v26);
    *(_DWORD *)(v27 + 4LL * (unsigned int)v26) = v20;
  }
}
