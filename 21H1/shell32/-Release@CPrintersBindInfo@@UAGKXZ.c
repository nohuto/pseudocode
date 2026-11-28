/*
 * XREFs of ?Release@CPrintersBindInfo@@UAGKXZ @ 0x699692F0
 * Callers:
 *     _Printers_CreateBindInfo@20 @ 0x6996926F (_Printers_CreateBindInfo@20.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CPrintersBindInfo::Release(CPrintersBindInfo *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 )
    operator delete(this, (const struct std::nothrow_t *)0x14);
  return v1;
}
