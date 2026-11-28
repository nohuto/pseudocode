/*
 * XREFs of sub_18044D76C @ 0x18044D76C
 * Callers:
 *     sub_1804506A0 @ 0x1804506A0 (sub_1804506A0.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180045840 @ 0x180045840 (sub_180045840.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18044D76C(__int64 *lpMem)
{
  volatile signed __int32 *v2; // rcx
  __int64 v3; // rcx

  *lpMem = (__int64)off_1805EB2A0;
  lpMem[1] = (__int64)off_1805EB300;
  v2 = (volatile signed __int32 *)lpMem[3];
  lpMem[3] = 0LL;
  if ( v2 )
    sub_180045840(v2);
  sub_180035558(lpMem + 4);
  v3 = lpMem[7];
  lpMem[7] = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  sub_18011498C(lpMem);
  return lpMem;
}
