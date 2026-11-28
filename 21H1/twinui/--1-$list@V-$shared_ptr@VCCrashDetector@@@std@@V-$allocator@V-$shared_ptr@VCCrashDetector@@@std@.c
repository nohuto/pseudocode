/*
 * XREFs of ??1?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QAE@XZ @ 0x101EEDCE
 * Callers:
 *     ??0ComponentUIPlugin@@QAE@XZ @ 0x101EEC65 (--0ComponentUIPlugin@@QAE@XZ.c)
 * Callees:
 *     ?clear@?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QAEXXZ @ 0x101F1CF9 (-clear@-$list@V-$shared_ptr@VCCrashDetector@@@std@@V-$allocator@V-$shared_ptr@VCCrashDetector@@@.c)
 */

void __thiscall std::list<std::shared_ptr<CCrashDetector>>::~list<std::shared_ptr<CCrashDetector>>(void **this)
{
  std::list<std::shared_ptr<CCrashDetector>>::clear(this);
  operator delete(*this);
}
