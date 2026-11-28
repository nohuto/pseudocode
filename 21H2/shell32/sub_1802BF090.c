/*
 * XREFs of sub_1802BF090 @ 0x1802BF090
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BECCC @ 0x1802BECCC (sub_1802BECCC.c)
 */

__int64 *__fastcall sub_1802BF090(__int64 *lpMem, char a2)
{
  __int64 v4; // rcx

  v4 = lpMem[11];
  if ( v4 )
  {
    lpMem[11] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  sub_18001757C(lpMem + 10);
  sub_1802BECCC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
