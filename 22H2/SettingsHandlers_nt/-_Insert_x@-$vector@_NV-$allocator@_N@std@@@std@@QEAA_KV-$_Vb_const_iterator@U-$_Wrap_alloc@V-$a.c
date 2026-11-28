/*
 * XREFs of ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x1800C9558
 * Callers:
 *     ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x1800C91C4 (-_Insert_n@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocat.c)
 * Callees:
 *     ?_Xlen@?$vector@_NV?$allocator@_N@std@@@std@@QEBAXXZ @ 0x1800C7F3C (-_Xlen@-$vector@_NV-$allocator@_N@std@@@std@@QEBAXXZ.c)
 *     ??$_Resize_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z @ 0x1800CC8B0 (--$_Resize_reallocate@I@-$vector@IV-$allocator@I@std@@@std@@AEAAX_KAEBI@Z.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 */

__int64 __fastcall std::vector<bool>::_Insert_x(__int64 *a1, _QWORD *a2, unsigned __int64 a3)
{
  __int64 v4; // r8
  __int64 v6; // r14
  __int64 v7; // rcx
  char *v8; // rsi
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  bool v16; // sf
  unsigned __int64 v17; // rcx
  __int64 v18; // rdx
  int *v19; // r8
  _DWORD *v20; // rdx
  __int64 v21; // rcx
  _DWORD *v22; // r10
  __int64 v23; // r8
  int *v24; // r9
  int v25; // eax
  int v26; // eax
  _DWORD *v27; // [rsp+20h] [rbp-20h]
  int *v28; // [rsp+30h] [rbp-10h]
  __int64 v29; // [rsp+38h] [rbp-8h]
  int v30; // [rsp+60h] [rbp+20h] BYREF

  v4 = *a1;
  v6 = a2[1] + 32 * ((*a2 - *a1) >> 2);
  if ( a3 )
  {
    v7 = a1[3];
    if ( 0x7FFFFFFFFFFFFFFFLL - v7 < a3 )
      std::vector<bool>::_Xlen();
    v8 = (char *)a1[1];
    v30 = 0;
    v9 = (a3 + v7 + 31) >> 5;
    v10 = (__int64)&v8[-v4] >> 2;
    if ( v9 >= v10 )
    {
      if ( v9 > v10 )
      {
        if ( v9 <= (a1[2] - v4) >> 2 )
        {
          v11 = v9 - v10;
          if ( v11 )
          {
            memset_0(v8, 0, 4 * v11);
            v8 += 4 * v11;
          }
          a1[1] = (__int64)v8;
        }
        else
        {
          std::vector<unsigned int>::_Resize_reallocate<unsigned int>(a1, v9, &v30);
        }
      }
    }
    else
    {
      a1[1] = v4 + 4 * v9;
    }
    v12 = a1[3];
    if ( v12 )
    {
      v14 = *a1;
      if ( v12 >= 0 )
        v27 = (_DWORD *)(v14 + 4 * ((unsigned __int64)v12 >> 5));
      else
        v27 = (_DWORD *)(v14 - (4 * ((unsigned __int64)~v12 >> 5) + 4));
      v15 = a1[3] & 0x1F;
      v16 = (__int64)(a3 + v12) < 0;
      v17 = a3 + v12;
      a1[3] = v17;
      v18 = *a1;
      if ( v16 && v17 )
        v19 = (int *)(v18 - (4 * (~v17 >> 5) + 4));
      else
        v19 = (int *)(v18 + 4 * (v17 >> 5));
      v28 = v19;
      v29 = v17 & 0x1F;
      if ( v6 >= 0 )
        v20 = (_DWORD *)(v18 + 4 * ((unsigned __int64)v6 >> 5));
      else
        v20 = (_DWORD *)(v18 - (4 * ((unsigned __int64)~v6 >> 5) + 4));
      v21 = v15;
      v22 = v27;
      v23 = v29;
      v24 = v28;
      while ( v20 != v22 || (v6 & 0x1F) != v21 )
      {
        if ( v21 )
        {
          --v21;
        }
        else
        {
          v21 = 31LL;
          --v22;
        }
        if ( v23 )
        {
          --v23;
        }
        else
        {
          v23 = 31LL;
          --v24;
        }
        v25 = *v24;
        if ( ((1 << v21) & *v22) != 0 )
          v26 = v25 | (1 << v23);
        else
          v26 = v25 & ~(1 << v23);
        *v24 = v26;
      }
    }
    else
    {
      a1[3] = a3;
    }
  }
  return v6;
}
