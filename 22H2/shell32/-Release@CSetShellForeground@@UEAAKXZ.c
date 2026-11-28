/*
 * XREFs of ?Release@CSetShellForeground@@UEAAKXZ @ 0x1801113D0
 * Callers:
 *     CSetShellForeground_CreateInstance @ 0x180111310 (CSetShellForeground_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CSetShellForeground::Release(CSetShellForeground *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CSetShellForeground::`vftable';
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return v1;
}
