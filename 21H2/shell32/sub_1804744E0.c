/*
 * XREFs of sub_1804744E0 @ 0x1804744E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_1804744E0(__int64 *lpMem, char a2)
{
  __int64 v4; // rcx

  v4 = lpMem[8];
  if ( v4 )
  {
    lpMem[8] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  sub_1800056F0(lpMem + 7);
  sub_1800056F0(lpMem + 6);
  *lpMem = (__int64)&off_1805CD8E0;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
