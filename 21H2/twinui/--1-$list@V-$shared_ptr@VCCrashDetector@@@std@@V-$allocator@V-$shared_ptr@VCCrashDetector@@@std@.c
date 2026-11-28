/*
 * XREFs of ??1?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAA@XZ @ 0x18019B234
 * Callers:
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$7 @ 0x18019B116 (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$7.c)
 * Callees:
 *     ?clear@?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAXXZ @ 0x18019F2DC (-clear@-$list@V-$shared_ptr@VCCrashDetector@@@std@@V-$allocator@V-$shared_ptr@VCCrashDetector@@@.c)
 */

void __fastcall std::list<std::shared_ptr<CCrashDetector>>::~list<std::shared_ptr<CCrashDetector>>(void **a1)
{
  std::list<std::shared_ptr<CCrashDetector>>::clear(a1);
  operator delete(*a1);
}
