/*
 * XREFs of ??1?$pair@KV?$shared_ptr@VCCrashDetector@@@std@@@std@@QAE@XZ @ 0x101EEDE3
 * Callers:
 *     ??A?$unordered_map@KV?$shared_ptr@VCCrashDetector@@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QAEAAV?$shared_ptr@VCCrashDetector@@@1@ABK@Z @ 0x101EEF58 (--A-$unordered_map@KV-$shared_ptr@VCCrashDetector@@@std@@U-$hash@K@2@U-$equal_to@K@2@V-$allocato.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall std::pair<unsigned long,std::shared_ptr<CCrashDetector>>::~pair<unsigned long,std::shared_ptr<CCrashDetector>>(
        _DWORD *this)
{
  std::_Ref_count_base *v1; // ecx

  v1 = (std::_Ref_count_base *)this[2];
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
