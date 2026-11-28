/*
 * XREFs of ??$_Insert@ABV?$shared_ptr@VCCrashDetector@@@std@@@?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QAEXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@U_Iterator_base0@2@@1@ABV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x101EEA61
 * Callers:
 *     ?UnregisterViewlessHost@ComponentUIPlugin@@QAEJK@Z @ 0x101F062E (-UnregisterViewlessHost@ComponentUIPlugin@@QAEJK@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ??$_Buynode@ABV?$shared_ptr@VCCrashDetector@@@std@@@?$_List_buy@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QAEPAU?$_List_node@V?$shared_ptr@VCCrashDetector@@@std@@PAX@1@PAU21@0ABV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x101EE902 (--$_Buynode@ABV-$shared_ptr@VCCrashDetector@@@std@@@-$_List_buy@V-$shared_ptr@VCCrashDetector@@@.c)
 */

int *__thiscall std::list<std::shared_ptr<CCrashDetector>>::_Insert<std::shared_ptr<CCrashDetector> const &>(
        _DWORD *this,
        int a2,
        int *a3)
{
  int v4; // edx
  int v5; // eax
  int *result; // eax

  v4 = std::_List_buy<std::shared_ptr<CCrashDetector>>::_Buynode<std::shared_ptr<CCrashDetector> const &>(
         a2,
         *(_DWORD *)(a2 + 4),
         a3);
  v5 = this[1];
  if ( v5 == 268435454 )
    std::_Xlength_error("list<T> too long");
  this[1] = v5 + 1;
  *(_DWORD *)(a2 + 4) = v4;
  result = *(int **)(v4 + 4);
  *result = v4;
  return result;
}
