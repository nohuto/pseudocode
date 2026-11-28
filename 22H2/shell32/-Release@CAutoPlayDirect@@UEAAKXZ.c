/*
 * XREFs of ?Release@CAutoPlayDirect@@UEAAKXZ @ 0x1802C0E50
 * Callers:
 *     CAutoPlayDirect_CreateInstance @ 0x1802C5E20 (CAutoPlayDirect_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAutoPlayDirect::Release(CAutoPlayDirect *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CAutoPlayDirect::`vftable';
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return v1;
}
