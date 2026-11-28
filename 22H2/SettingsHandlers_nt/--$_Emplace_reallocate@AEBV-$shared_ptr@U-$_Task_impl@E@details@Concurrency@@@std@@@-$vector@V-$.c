/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@1@QEAV21@AEBV21@@Z @ 0x1800E9278
 * Callers:
 *     ?_RegisterTask@?$task_completion_event@E@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@Z @ 0x1800E86C8 (-_RegisterTask@-$task_completion_event@E@Concurrency@@AEAAXAEBV-$shared_ptr@U-$_Task_impl@E@deta.c)
 * Callees:
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@2@_K1@Z @ 0x1800E9B00 (-_Change_array@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Emplace_reallocate<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>> const &>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // r14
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
  _QWORD *v20; // rcx
  _QWORD *v21; // r8
  __int64 v22; // rax
  _QWORD *v23; // r10
  _QWORD *v24; // rcx
  _QWORD *v25; // r8
  _QWORD *v26; // r9
  unsigned __int64 v27; // rdi
  __int64 v28; // rcx
  unsigned __int64 result; // rax
  __int64 v30; // rcx
  __int64 v31; // [rsp+20h] [rbp-48h]
  void *v32; // [rsp+70h] [rbp+8h]
  __int64 v33; // [rsp+78h] [rbp+10h]

  v6 = (unsigned __int64)a2 - *a1;
  v7 = (__int64)(a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v8 = v7 + 1;
  v9 = (__int64)(a1[2] - *a1) >> 4;
  v10 = v9 >> 1;
  if ( v9 <= 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v7 + 1;
  }
  else
  {
    v11 = v7 + 1;
  }
  v12 = 16 * v11;
  if ( v11 > 0xFFFFFFFFFFFFFFFLL )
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
  v32 = (void *)v17;
  v19 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v20 = (_QWORD *)(v19 + v17);
  v21 = (_QWORD *)(v19 + v17 + 16);
  try
  {
    *v20 = 0LL;
    v20[1] = 0LL;
    v22 = a3[1];
    if ( v22 )
      _InterlockedIncrement((volatile signed __int32 *)(v22 + 8));
    *v20 = *a3;
    v20[1] = a3[1];
    v33 = v19 + v17;
    v23 = (_QWORD *)a1[1];
    v24 = (_QWORD *)*a1;
    if ( a2 == v23 )
    {
      v25 = (_QWORD *)v17;
      while ( v24 != v23 )
      {
        *v25 = 0LL;
        v25[1] = 0LL;
        *v25 = *v24;
        v25[1] = v24[1];
        *v24 = 0LL;
        v24[1] = 0LL;
        v25 += 2;
        v24 += 2;
      }
    }
    else
    {
      v26 = (_QWORD *)v17;
      if ( v24 != a2 )
      {
        do
        {
          *v26 = 0LL;
          v26[1] = 0LL;
          *v26 = *v24;
          v26[1] = v24[1];
          *v24 = 0LL;
          v24[1] = 0LL;
          v26 += 2;
          v24 += 2;
        }
        while ( v24 != a2 );
        v23 = (_QWORD *)a1[1];
      }
      v33 = v17;
      if ( a2 != v23 )
      {
        v27 = (unsigned __int64)a2 - v19 - v17;
        do
        {
          *v21 = 0LL;
          v21[1] = 0LL;
          *v21 = *(_QWORD *)((char *)v21 + v27 - 16);
          v21[1] = *(_QWORD *)((char *)v21 + v27 - 8);
          *(_QWORD *)((char *)v21 + v27 - 16) = 0LL;
          *(_QWORD *)((char *)v21 + v27 - 8) = 0LL;
          v21 += 2;
        }
        while ( (_QWORD *)((char *)v21 + v27 - 16) != v23 );
      }
    }
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Change_array(
      a1,
      v17,
      v8,
      v11,
      v19 + v17 + 16);
    result = v19 + *a1;
  }
  catch ( ... )
  {
    std::vector<Concurrency::task<void>>::_Destroy(v28, v33, v31);
    std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>::deallocate(
      v30,
      v32,
      v11);
    throw;
  }
  return result;
}
