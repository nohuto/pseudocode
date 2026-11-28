/*
 * XREFs of ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x1800C91C4
 * Callers:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800C8FF0 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x1800C9558 (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 */

_QWORD *__fastcall std::vector<bool>::_Insert_n(__int64 *a1, _QWORD *a2, __int128 *a3, __int64 a4, _BYTE *a5)
{
  __int64 inserted; // rax
  __int64 v9; // r10
  __int64 v10; // r10
  __int128 v11; // xmm0
  char v12; // r8
  int *v13; // r9
  int v14; // r8d
  unsigned __int64 v15; // rcx
  int *v16; // rdx
  int v17; // eax
  int v18; // eax
  __int128 v20; // [rsp+20h] [rbp-18h] BYREF

  v20 = *a3;
  inserted = std::vector<bool>::_Insert_x(a1, &v20, a4);
  v9 = *a1;
  if ( inserted >= 0 )
    v10 = v9 + 4 * ((unsigned __int64)inserted >> 5);
  else
    v10 = v9 - (4 * ((unsigned __int64)~inserted >> 5) + 4);
  *a2 = v10;
  a2[1] = inserted & 0x1F;
  v11 = *(_OWORD *)a2;
  v20 = *(_OWORD *)a2;
  if ( a4 >= 0 || *((_QWORD *)&v20 + 1) >= (unsigned __int64)-a4 )
  {
    v12 = BYTE8(v20) + a4;
    v13 = (int *)(v20 + 4 * ((unsigned __int64)(*((_QWORD *)&v20 + 1) + a4) >> 5));
  }
  else
  {
    v12 = BYTE8(v20) + a4;
    v13 = (int *)(-4LL - 4 * ((unsigned __int64)~(*((_QWORD *)&v20 + 1) + a4) >> 5) + v20);
  }
  v14 = v12 & 0x1F;
  v20 = v11;
  v15 = *((_QWORD *)&v11 + 1);
  v16 = (int *)v11;
  while ( v16 != v13 || v15 != v14 )
  {
    v17 = *v16;
    if ( *a5 )
      v18 = v17 | (1 << v15);
    else
      v18 = v17 & ~(1 << v15);
    *v16 = v18;
    if ( v15 >= 0x1F )
    {
      v15 = 0LL;
      ++v16;
    }
    else
    {
      ++v15;
    }
  }
  return a2;
}
