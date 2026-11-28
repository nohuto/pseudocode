/*
 * XREFs of sub_1802B8820 @ 0x1802B8820
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1802B8820(_QWORD *lpMem, char a2)
{
  __int64 v4; // rcx

  v4 = lpMem[3];
  if ( v4 )
  {
    lpMem[3] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  sub_18006AA60(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
