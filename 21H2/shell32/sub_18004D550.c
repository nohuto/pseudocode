/*
 * XREFs of sub_18004D550 @ 0x18004D550
 * Callers:
 *     sub_180165790 @ 0x180165790 (sub_180165790.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_18004D550(LPCRITICAL_SECTION lpCriticalSection)
{
  BOOL fPending; // [rsp+20h] [rbp-18h] BYREF

  if ( InitOnceBeginInitialize((LPINIT_ONCE)&lpCriticalSection[1], 1u, &fPending, 0LL) )
    DeleteCriticalSection(lpCriticalSection);
  LOBYTE(lpCriticalSection[1].LockCount) = 1;
}
