/*
 * XREFs of ?Release@CMountPointRename@@UEAAKXZ @ 0x180373B00
 * Callers:
 *     CMountPointRename_CreateInstance @ 0x180376310 (CMountPointRename_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CMountPointRename::Release(CMountPointRename *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CMountPointRename::`vftable';
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return v1;
}
