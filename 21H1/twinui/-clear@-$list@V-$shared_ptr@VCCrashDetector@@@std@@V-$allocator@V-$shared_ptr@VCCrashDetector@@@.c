/*
 * XREFs of ?clear@?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QAEXXZ @ 0x101F1CF9
 * Callers:
 *     _lambda_7a4eb5d3c80b8a75de8ec30b7079a51e_::_lambda_invoker_stdcall_ @ 0x101EE560 (_lambda_7a4eb5d3c80b8a75de8ec30b7079a51e_--_lambda_invoker_stdcall_.c)
 *     ??1?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QAE@XZ @ 0x101EEDCE (--1-$list@V-$shared_ptr@VCCrashDetector@@@std@@V-$allocator@V-$shared_ptr@VCCrashDetector@@@std@.c)
 *     ??1ComponentUIPlugin@@UAE@XZ @ 0x101EEE20 (--1ComponentUIPlugin@@UAE@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 */

void __thiscall std::list<std::shared_ptr<CCrashDetector>>::clear(_DWORD *this)
{
  _DWORD *v2; // esi
  std::_Ref_count_base *v3; // ecx
  _DWORD *v4; // ebx

  v2 = *(_DWORD **)*this;
  *(_DWORD *)*this = *this;
  *(_DWORD *)(*this + 4) = *this;
  this[1] = 0;
  if ( v2 != (_DWORD *)*this )
  {
    do
    {
      v3 = (std::_Ref_count_base *)v2[3];
      v4 = (_DWORD *)*v2;
      if ( v3 )
        std::_Ref_count_base::_Decref(v3);
      operator delete(v2);
      v2 = v4;
    }
    while ( v4 != (_DWORD *)*this );
  }
}
