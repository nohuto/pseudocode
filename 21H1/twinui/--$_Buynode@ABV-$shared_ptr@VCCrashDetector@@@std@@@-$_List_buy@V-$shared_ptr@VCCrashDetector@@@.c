/*
 * XREFs of ??$_Buynode@ABV?$shared_ptr@VCCrashDetector@@@std@@@?$_List_buy@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QAEPAU?$_List_node@V?$shared_ptr@VCCrashDetector@@@std@@PAX@1@PAU21@0ABV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x101EE902
 * Callers:
 *     ??$_Insert@ABV?$shared_ptr@VCCrashDetector@@@std@@@?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QAEXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@U_Iterator_base0@2@@1@ABV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x101EEA61 (--$_Insert@ABV-$shared_ptr@VCCrashDetector@@@std@@@-$list@V-$shared_ptr@VCCrashDetector@@@std@@V.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@@std@@QAEPAU?$_List_node@V?$shared_ptr@VCCrashDetector@@@std@@PAX@2@PAU32@0@Z @ 0x101F0891 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$shared_ptr@VCCrashDetector@@@std@@V-$allocat.c)
 */

int __stdcall std::_List_buy<std::shared_ptr<CCrashDetector>>::_Buynode<std::shared_ptr<CCrashDetector> const &>(
        int a1,
        int a2,
        int *a3)
{
  int v3; // eax
  int v4; // esi
  int v5; // edi
  int v6; // ebx
  std::_Ref_count_base *v7; // ecx
  int result; // eax

  v3 = std::_List_alloc<0,std::_List_base_types<std::shared_ptr<CCrashDetector>>>::_Buynode0(a1, a2);
  v4 = v3;
  *(_DWORD *)(v3 + 8) = 0;
  *(_DWORD *)(v3 + 12) = 0;
  v5 = a3[1];
  v6 = *a3;
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 4));
    v7 = *(std::_Ref_count_base **)(v3 + 12);
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
  }
  *(_DWORD *)(v4 + 12) = v5;
  result = v4;
  *(_DWORD *)(v4 + 8) = v6;
  return result;
}
