/*
 * XREFs of sub_1803503B0 @ 0x1803503B0
 * Callers:
 *     sub_1803528E0 @ 0x1803528E0 (sub_1803528E0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1803503B0(_QWORD *lpMem)
{
  __int64 v2; // rcx

  *lpMem = off_1805E0218;
  lpMem[1] = off_1805E0248;
  v2 = lpMem[3];
  lpMem[3] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_18011498C(lpMem);
  return lpMem;
}
