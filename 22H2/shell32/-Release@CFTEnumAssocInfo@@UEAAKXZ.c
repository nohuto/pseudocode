/*
 * XREFs of ?Release@CFTEnumAssocInfo@@UEAAKXZ @ 0x1804C6620
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CFTEnumAssocInfo::Release(CFTEnumAssocInfo *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CFTEnumAssocInfo::`vftable';
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x228);
  }
  return v1;
}
