/*
 * XREFs of ??$_Emplace_reallocate@Vblob@bond@@@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@QEAAPEAVblob@bond@@QEAV23@$$QEAV23@@Z @ 0x1800DCA78
 * Callers:
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800DC774 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ?_Change_array@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@AEAAXQEAVblob@bond@@_K1@Z @ 0x1800DCFC8 (-_Change_array@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@AEAAXQEAVblob@bond@@_K1.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
unsigned __int64 __fastcall std::vector<bond::blob>::_Emplace_reallocate<bond::blob>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  size_t v12; // rax
  size_t v13; // rcx
  void *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  void *v18; // rax
  unsigned __int64 v19; // r14
  unsigned __int64 v20; // r10
  __int64 v21; // rax
  __int64 v22; // r9
  __int64 v23; // rcx
  unsigned __int64 v24; // r8
  __int64 v25; // rax
  unsigned __int64 v26; // r8
  __int64 v27; // rax
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rdi
  __int64 v30; // rax
  __int64 v31; // rcx
  unsigned __int64 result; // rax
  __int64 v33; // rcx
  __int64 v34; // [rsp+20h] [rbp-48h]
  void *v35; // [rsp+70h] [rbp+8h]
  __int64 v36; // [rsp+78h] [rbp+10h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 5;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) >> 5;
  v10 = v9 >> 1;
  if ( v9 <= 0x7FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v7 + 1;
  }
  else
  {
    v11 = v7 + 1;
  }
  v12 = 32 * v11;
  if ( v11 > 0x7FFFFFFFFFFFFFFLL )
    v12 = -1LL;
  if ( v12 >= 0x1000 )
  {
    v13 = v12 + 39;
    if ( v12 + 39 < v12 )
      v13 = -1LL;
    v14 = operator new(v13);
    if ( v14 )
    {
      v17 = ((unsigned __int64)v14 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
      *(_QWORD *)(v17 - 8) = v14;
      goto LABEL_17;
    }
    v12 = _o__invalid_parameter_noinfo_noreturn(v16, v15);
    __debugbreak();
  }
  if ( v12 )
  {
    v18 = operator new(v12);
    v17 = (unsigned __int64)v18;
  }
  else
  {
    v17 = 0LL;
  }
LABEL_17:
  v35 = (void *)v17;
  v19 = v6 & 0xFFFFFFFFFFFFFFE0uLL;
  v20 = v19 + v17;
  try
  {
    *(_QWORD *)v20 = *(_QWORD *)a3;
    *(_QWORD *)(v20 + 8) = 0LL;
    v21 = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_QWORD *)(v20 + 8) = v21;
    *(_QWORD *)a3 = 0LL;
    *(_QWORD *)(v20 + 16) = *(_QWORD *)(a3 + 16);
    *(_DWORD *)(v20 + 24) = *(_DWORD *)(a3 + 24);
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_DWORD *)(a3 + 24) = 0;
    v36 = v19 + v17;
    v22 = a1[1];
    v23 = *a1;
    if ( a2 == v22 )
    {
      if ( v23 != v22 )
      {
        v24 = v17 + 16;
        do
        {
          *(_QWORD *)(v24 - 16) = *(_QWORD *)v23;
          v25 = *(_QWORD *)(v23 + 8);
          *(_QWORD *)(v24 - 8) = v25;
          if ( v25 )
            _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
          *(_QWORD *)v24 = *(_QWORD *)(v23 + 16);
          *(_DWORD *)(v24 + 8) = *(_DWORD *)(v23 + 24);
          v24 += 32LL;
          v23 += 32LL;
        }
        while ( v23 != v22 );
      }
    }
    else
    {
      if ( v23 != a2 )
      {
        v26 = v17 + 8;
        do
        {
          *(_QWORD *)(v26 - 8) = *(_QWORD *)v23;
          *(_QWORD *)v26 = 0LL;
          v27 = *(_QWORD *)(v23 + 8);
          *(_QWORD *)(v23 + 8) = 0LL;
          *(_QWORD *)v26 = v27;
          *(_QWORD *)v23 = 0LL;
          *(_QWORD *)(v26 + 8) = *(_QWORD *)(v23 + 16);
          *(_DWORD *)(v26 + 16) = *(_DWORD *)(v23 + 24);
          *(_QWORD *)(v23 + 16) = 0LL;
          *(_DWORD *)(v23 + 24) = 0;
          v26 += 32LL;
          v23 += 32LL;
        }
        while ( v23 != a2 );
        v22 = a1[1];
      }
      v36 = v17;
      if ( a2 != v22 )
      {
        v28 = v20 + 40;
        v29 = a2 - v19 - v17;
        do
        {
          *(_QWORD *)(v28 - 8) = *(_QWORD *)(v28 + v29 - 40);
          *(_QWORD *)v28 = 0LL;
          v30 = *(_QWORD *)(v29 + v28 - 32);
          *(_QWORD *)(v29 + v28 - 32) = 0LL;
          *(_QWORD *)v28 = v30;
          *(_QWORD *)(v28 + v29 - 40) = 0LL;
          *(_QWORD *)(v28 + 8) = *(_QWORD *)(v29 + v28 - 24);
          *(_DWORD *)(v28 + 16) = *(_DWORD *)(v29 + v28 - 16);
          *(_QWORD *)(v29 + v28 - 24) = 0LL;
          *(_DWORD *)(v29 + v28 - 16) = 0;
          v28 += 32LL;
        }
        while ( v28 + v29 - 40 != v22 );
      }
    }
    std::vector<bond::blob>::_Change_array(a1, v17, v8, v11, v19 + v17 + 32);
    result = v19 + *a1;
  }
  catch ( ... )
  {
    std::vector<bond::blob>::_Destroy(v31, v36, v34);
    std::allocator<std::wstring>::deallocate(v33, v35, v11);
    throw;
  }
  return result;
}
