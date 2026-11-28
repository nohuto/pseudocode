/*
 * XREFs of ??1?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QAE@XZ @ 0x101EEDB9
 * Callers:
 *     ??0ComponentUIPlugin@@QAE@XZ @ 0x101EEC65 (--0ComponentUIPlugin@@QAE@XZ.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QAEXXZ @ 0x101F1CBF (-clear@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBK.c)
 */

void __thiscall std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::~list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>(
        void **this)
{
  std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear(this);
  operator delete(*this);
}
