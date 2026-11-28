/*
 * XREFs of ?_Copy_assign@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x180140DA8
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_7cd462d48528eed418d2c268ace7b560___ @ 0x180139304 (Concurrency--task_void_--task_void___lambda_7cd462d48528eed418d2c268ace7b560___.c)
 *     Concurrency::create_task__lambda_7cd462d48528eed418d2c268ace7b560___ @ 0x18013B124 (Concurrency--create_task__lambda_7cd462d48528eed418d2c268ace7b560___.c)
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$$CBV12@@2@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$$CBV12@@2@@std@@@std@@@std@@@std@@@2@@std@@AEAAX_K@Z @ 0x180126E44 (-_Clear_and_reserve_geometric@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 *     memmove_0 @ 0x180151473 (memmove_0.c)
 */

char *__fastcall std::vector<void *>::_Copy_assign(__int64 *a1, __int64 a2)
{
  const void *v3; // rbp
  char *v4; // rdi
  signed __int64 v5; // rsi
  char *result; // rax

  v3 = *(const void **)a2;
  v4 = (char *)*a1;
  v5 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
  if ( v5 >> 3 > (unsigned __int64)((a1[2] - *a1) >> 3) )
  {
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::pair<std::vector<std::wstring> const,std::vector<std::wstring> const>>>>>>::_Clear_and_reserve_geometric(
      a1,
      v5 >> 3);
    v4 = (char *)*a1;
  }
  memmove_0(v4, v3, v5);
  result = &v4[v5];
  a1[1] = (__int64)&v4[v5];
  return result;
}
