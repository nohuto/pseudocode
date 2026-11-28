/*
 * XREFs of ?Release@CLocalCopyHelper@@UAGKXZ @ 0x69B34080
 * Callers:
 *     ?Release@CLocalCopyHelper@@W3AGKXZ @ 0x699AD930 (-Release@CLocalCopyHelper@@W3AGKXZ.c)
 *     ?Release@CLocalCopyHelper@@W7AGKXZ @ 0x699AD940 (-Release@CLocalCopyHelper@@W7AGKXZ.c)
 *     _CLocalCopyHelper_CreateInstance@12 @ 0x69B34C40 (_CLocalCopyHelper_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CLocalCopyHelper@@IAE@XZ @ 0x69B32BAB (--1CLocalCopyHelper@@IAE@XZ.c)
 */

signed __int32 __stdcall CLocalCopyHelper::Release(CLocalCopyHelper *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
  {
    CLocalCopyHelper::~CLocalCopyHelper(this);
    operator delete(this);
  }
  return v1;
}
