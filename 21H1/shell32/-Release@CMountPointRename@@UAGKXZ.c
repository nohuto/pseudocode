/*
 * XREFs of ?Release@CMountPointRename@@UAGKXZ @ 0x69B57AC0
 * Callers:
 *     _CMountPointRename_CreateInstance@12 @ 0x69B59CE0 (_CMountPointRename_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CMountPointRename::Release(CMountPointRename *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CMountPointRename::`vftable';
    operator delete(this);
  }
  return v1;
}
