/*
 * XREFs of sub_1805410F0 @ 0x1805410F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805410F0(RTL_SRWLOCK *a1)
{
  HWND Ptr; // rdi

  (*((void (__fastcall **)(RTL_SRWLOCK *))a1[1].Ptr + 5))(a1 + 1);
  AcquireSRWLockExclusive(a1 + 4);
  Ptr = (HWND)a1[3].Ptr;
  a1[3].Ptr = 0LL;
  if ( a1 != (RTL_SRWLOCK *)-32LL )
    ReleaseSRWLockExclusive(a1 + 4);
  if ( Ptr )
    DestroyWindow(Ptr);
  return 0LL;
}
