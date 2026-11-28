/*
 * XREFs of ?Release@CWaitCursorManager@@UEAAKXZ @ 0x1800B31D0
 * Callers:
 *     ?CreateInstance@CWaitCursorManager@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B310C (-CreateInstance@CWaitCursorManager@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CWaitCursorManager::Release(CWaitCursorManager *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CWaitCursorManager::`vftable';
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v1;
}
