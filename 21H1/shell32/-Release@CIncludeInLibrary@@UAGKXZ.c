/*
 * XREFs of ?Release@CIncludeInLibrary@@UAGKXZ @ 0x69C9A4C0
 * Callers:
 *     ?Release@CIncludeInLibrary@@W3AGKXZ @ 0x699B3CF0 (-Release@CIncludeInLibrary@@W3AGKXZ.c)
 *     ?Release@CIncludeInLibrary@@W7AGKXZ @ 0x699B3D00 (-Release@CIncludeInLibrary@@W7AGKXZ.c)
 *     ?s_CreateInstance@CIncludeInLibrary@@SGJPAUIShellItem@@PBUtagRECT@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69C9B4A3 (-s_CreateInstance@CIncludeInLibrary@@SGJPAUIShellItem@@PBUtagRECT@@PAUIUnknown@@ABU_GUID@@PAPAX@.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CIncludeInLibrary@@AAE@XZ @ 0x69C997C1 (--1CIncludeInLibrary@@AAE@XZ.c)
 */

signed __int32 __stdcall CIncludeInLibrary::Release(CIncludeInLibrary *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
  {
    CIncludeInLibrary::~CIncludeInLibrary(this);
    operator delete(this);
  }
  return v1;
}
