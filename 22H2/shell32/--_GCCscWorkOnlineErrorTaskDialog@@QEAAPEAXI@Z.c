/*
 * XREFs of ??_GCCscWorkOnlineErrorTaskDialog@@QEAAPEAXI@Z @ 0x18045D57C
 * Callers:
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x18045D8C4 (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CCscWorkOnlineErrorTaskDialog *__fastcall CCscWorkOnlineErrorTaskDialog::`scalar deleting destructor'(
        CCscWorkOnlineErrorTaskDialog *this)
{
  __int64 i; // rdi

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 46); i = (unsigned int)(i + 1) )
    LocalFree(*(HLOCAL *)(*((_QWORD *)this + 22) + 8 * i));
  CoTaskMemFree(*((LPVOID *)this + 22));
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xC0);
  return this;
}
