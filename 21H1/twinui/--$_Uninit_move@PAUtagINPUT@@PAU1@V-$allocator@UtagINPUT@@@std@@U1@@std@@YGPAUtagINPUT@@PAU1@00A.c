/*
 * XREFs of ??$_Uninit_move@PAUtagINPUT@@PAU1@V?$allocator@UtagINPUT@@@std@@U1@@std@@YGPAUtagINPUT@@PAU1@00AAU?$_Wrap_alloc@V?$allocator@UtagINPUT@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x102A707C
 * Callers:
 *     ?_Reallocate@?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@IAEXI@Z @ 0x102A90FC (-_Reallocate@-$vector@UtagINPUT@@V-$allocator@UtagINPUT@@@std@@@std@@IAEXI@Z.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::_Uninit_move<tagINPUT *,tagINPUT *,std::allocator<tagINPUT>,tagINPUT>(
        char *a1,
        char *a2,
        char *a3,
        int a4,
        int a5,
        int a6)
{
  char *result; // eax
  char *i; // edx
  const void *v9; // esi
  void *v10; // edi

  result = a3;
  for ( i = a1; i != a2; i += 28 )
  {
    v9 = i;
    v10 = result;
    result += 28;
    qmemcpy(v10, v9, 0x1Cu);
  }
  return result;
}
