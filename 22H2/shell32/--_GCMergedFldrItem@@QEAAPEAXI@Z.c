/*
 * XREFs of ??_GCMergedFldrItem@@QEAAPEAXI@Z @ 0x180380734
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x180384978 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?_DestroyObjectsProc@CMergedFolder@@CAHPEAX0@Z @ 0x180385690 (-_DestroyObjectsProc@CMergedFolder@@CAHPEAX0@Z.c)
 *     ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z @ 0x180386C10 (-_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800B4930 (Str_SetPtrW.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CMergedFldrItem *__fastcall CMergedFldrItem::`scalar deleting destructor'(CMergedFldrItem *this)
{
  g_pfn_Str_SetPtrW((LPWSTR *)this + 1, 0LL);
  CoTaskMemFree(*((LPVOID *)this + 2));
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
