/*
 * XREFs of ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1800C92E8
 * Callers:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800C8FF0 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     ?_Xlen@?$vector@_NV?$allocator@_N@std@@@std@@QEBAXXZ @ 0x1800C7F3C (-_Xlen@-$vector@_NV-$allocator@_N@std@@@std@@QEBAXXZ.c)
 */

unsigned __int64 *__fastcall std::vector<bool>::erase(
        unsigned __int64 *a1,
        unsigned __int64 *a2,
        __int128 *a3,
        _QWORD *a4)
{
  __int128 v4; // xmm0
  unsigned __int64 v6; // r10
  __int64 v7; // r8
  __int64 v8; // rbx
  unsigned __int64 v10; // r11
  __int64 v11; // r8
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r9
  _DWORD *v16; // r10
  int v17; // ebx
  unsigned __int64 v18; // rdx
  int *v19; // r8
  unsigned __int64 v20; // rcx
  _DWORD *v21; // r11
  int v22; // eax
  int v23; // eax
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r10
  int v27; // r8d
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rcx
  __int128 v31; // [rsp+20h] [rbp-30h]
  __int128 v32; // [rsp+30h] [rbp-20h]

  v4 = *a3;
  v6 = *a1;
  v7 = 0LL;
  v8 = a1[3];
  v10 = *a1;
  v31 = *a1;
  if ( v8 )
  {
    v11 = *((_QWORD *)&v4 + 1) + 32 * ((__int64)(v4 - v6) >> 2);
    if ( v11 >= 0 )
      v10 = v6 + 4 * ((unsigned __int64)v11 >> 5);
    else
      v10 = v6 - (4 * ((unsigned __int64)~v11 >> 5) + 4);
    v7 = v11 & 0x1F;
    *(_QWORD *)&v31 = v10;
    *((_QWORD *)&v31 + 1) = (unsigned int)v7;
  }
  v12 = 0LL;
  v13 = v6;
  v32 = v6;
  if ( v8 )
  {
    v14 = a4[1] + 32 * ((__int64)(*a4 - v6) >> 2);
    if ( v14 >= 0 )
      v13 = v6 + 4 * ((unsigned __int64)v14 >> 5);
    else
      v13 = v6 - (4 * ((unsigned __int64)~v14 >> 5) + 4);
    v12 = v14 & 0x1F;
    *(_QWORD *)&v32 = v13;
    *((_QWORD *)&v32 + 1) = (unsigned int)v12;
  }
  v15 = v7 + 32 * ((__int64)(v10 - v6) >> 2);
  if ( v10 != v13 || v7 != v12 )
  {
    if ( v8 >= 0 )
      v16 = (_DWORD *)(v6 + 4 * ((unsigned __int64)v8 >> 5));
    else
      v16 = (_DWORD *)(v6 - (4 * ((unsigned __int64)~v8 >> 5) + 4));
    v17 = v8 & 0x1F;
    v18 = *((_QWORD *)&v31 + 1);
    v19 = (int *)v31;
    v20 = *((_QWORD *)&v32 + 1);
    v21 = (_DWORD *)v32;
    while ( v21 != v16 || v20 != v17 )
    {
      v22 = *v19;
      if ( ((1 << v20) & *v21) != 0 )
        v23 = v22 | (1 << v18);
      else
        v23 = v22 & ~(1 << v18);
      *v19 = v23;
      if ( v18 >= 0x1F )
      {
        v18 = 0LL;
        ++v19;
      }
      else
      {
        ++v18;
      }
      if ( v20 >= 0x1F )
      {
        v20 = 0LL;
        ++v21;
      }
      else
      {
        ++v20;
      }
    }
    v24 = *a1;
    v25 = v18 + 32 * ((__int64)((__int64)v19 - *a1) >> 2);
    if ( v25 > 0x7FFFFFFFFFFFFFFFLL )
      std::vector<bool>::_Xlen();
    v26 = (v25 + 31) >> 5;
    if ( v26 < (__int64)(a1[1] - v24) >> 2 )
      a1[1] = v24 + 4 * v26;
    a1[3] = v25;
    v27 = v25 & 0x1F;
    if ( v27 )
      *(_DWORD *)(v24 + 4 * v26 - 4) &= (1 << v27) - 1;
  }
  v28 = *a1;
  if ( v15 >= 0 )
    v29 = v28 + 4 * ((unsigned __int64)v15 >> 5);
  else
    v29 = v28 - (4 * ((unsigned __int64)~v15 >> 5) + 4);
  *a2 = v29;
  a2[1] = v15 & 0x1F;
  return a2;
}
