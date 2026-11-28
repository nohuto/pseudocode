/*
 * XREFs of ??_GCQueryFocusParams@@AEAAPEAXI@Z @ 0x1803BB2B4
 * Callers:
 *     ?CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z @ 0x1803BB7A4 (-CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z.c)
 *     ?Release@CQueryFocusParams@@UEAAKXZ @ 0x1803BC100 (-Release@CQueryFocusParams@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CQueryFocusParams *__fastcall CQueryFocusParams::`scalar deleting destructor'(CQueryFocusParams *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CQueryFocusParams::`vftable';
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
    CloseHandle(v2);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
