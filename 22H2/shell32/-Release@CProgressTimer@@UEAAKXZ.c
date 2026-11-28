/*
 * XREFs of ?Release@CProgressTimer@@UEAAKXZ @ 0x1803F3A70
 * Callers:
 *     ?InitProgressDialog@CProgressDialog@@QEAAJXZ @ 0x1803F35E0 (-InitProgressDialog@CProgressDialog@@QEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CProgressTimer::Release(CProgressTimer *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CProgressTimer::`vftable';
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x2320);
  }
  return v2;
}
