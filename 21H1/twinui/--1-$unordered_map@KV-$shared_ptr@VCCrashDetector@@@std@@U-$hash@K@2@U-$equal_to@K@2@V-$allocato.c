/*
 * XREFs of ??1?$unordered_map@KV?$shared_ptr@VCCrashDetector@@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QAE@XZ @ 0x101EED87
 * Callers:
 *     ??0ComponentUIPlugin@@QAE@XZ @ 0x101EEC65 (--0ComponentUIPlugin@@QAE@XZ.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QAEXXZ @ 0x101F1CBF (-clear@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBK.c)
 */

void __thiscall std::unordered_map<unsigned long,std::shared_ptr<CCrashDetector>>::~unordered_map<unsigned long,std::shared_ptr<CCrashDetector>>(
        int this)
{
  if ( *(_DWORD *)(this + 8) )
  {
    operator delete(*(void **)(this + 8));
    *(_DWORD *)(this + 8) = 0;
    *(_DWORD *)(this + 12) = 0;
    *(_DWORD *)(this + 16) = 0;
  }
  std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear(this);
  operator delete(*(void **)this);
}
