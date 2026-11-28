/*
 * XREFs of ?Release@CMyDocsFolderLinkResolver@@UEAAKXZ @ 0x180370210
 * Callers:
 *     ?CreateViewObject@CMyDocsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18036F920 (-CreateViewObject@CMyDocsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CMyDocsFolderLinkResolver::Release(CMyDocsFolderLinkResolver *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CMyDocsFolderLinkResolver::`vftable';
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return v1;
}
