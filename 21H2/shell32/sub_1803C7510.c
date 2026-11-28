/*
 * XREFs of sub_1803C7510 @ 0x1803C7510
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180379C80 @ 0x180379C80 (sub_180379C80.c)
 */

_QWORD *__fastcall sub_1803C7510(_QWORD *lpMem, char a2)
{
  __int64 v4; // rcx

  v4 = lpMem[9];
  if ( v4 )
  {
    lpMem[9] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  sub_180379C80((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
