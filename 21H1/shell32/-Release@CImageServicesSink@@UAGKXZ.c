/*
 * XREFs of ?Release@CImageServicesSink@@UAGKXZ @ 0x69969BB0
 * Callers:
 *     ?Destroy@CListViewHost@@UAGJXZ @ 0x69978620 (-Destroy@CListViewHost@@UAGJXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CImageServicesSink::Release(CImageServicesSink *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CImageServicesSink::`vftable';
    operator delete(this, (const struct std::nothrow_t *)0x14);
  }
  return v1;
}
