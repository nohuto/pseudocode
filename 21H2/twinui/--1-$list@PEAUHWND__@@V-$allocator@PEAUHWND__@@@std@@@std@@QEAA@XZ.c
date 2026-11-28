/*
 * XREFs of ??1?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ @ 0x18034F57C
 * Callers:
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$16 @ 0x1800F9633 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$16.c)
 * Callees:
 *     ?clear@?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ @ 0x1800B1790 (-clear@-$list@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ.c)
 */

void __fastcall std::list<HWND__ *>::~list<HWND__ *>(void **a1)
{
  std::list<HWND__ *>::clear((__int64)a1);
  operator delete(*a1);
}
