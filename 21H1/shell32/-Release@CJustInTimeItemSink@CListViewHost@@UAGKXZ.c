/*
 * XREFs of ?Release@CJustInTimeItemSink@CListViewHost@@UAGKXZ @ 0x69958550
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CListViewHost::CJustInTimeItemSink::Release(CListViewHost::CJustInTimeItemSink *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CListViewHost::CJustInTimeItemSink::`vftable';
    operator delete(this, (const struct std::nothrow_t *)8);
  }
  return v1;
}
