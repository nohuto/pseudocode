/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801214F0
 * Callers:
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x1801213C8 (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 *     memmove_0 @ 0x1802B44F3 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r15
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rdx
  size_t v7; // rdi
  _QWORD *v8; // rsi
  char *v9; // r14
  char *result; // rax

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v4 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v5 = *(_QWORD *)(a1 + 16) - *(_QWORD *)a1;
  v6 = v5 >> 1;
  if ( v5 > 0x7FFFFFFFFFFFFFFFLL - (v5 >> 1) )
  {
    v7 = a2;
  }
  else
  {
    v7 = v6 + v5;
    if ( v6 + v5 < a2 )
      v7 = a2;
  }
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(v7);
  v9 = (char *)v8 + a2;
  memset_0((char *)v8 + v4, 0, v9 - ((char *)v8 + v4));
  memmove_0(v8, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  if ( *(_QWORD *)a1 )
    std::_Deallocate<16,0>(*(char **)a1, (const struct std::nothrow_t *)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1));
  *(_QWORD *)a1 = v8;
  *(_QWORD *)(a1 + 8) = v9;
  result = (char *)v8 + v7;
  *(_QWORD *)(a1 + 16) = (char *)v8 + v7;
  return result;
}
