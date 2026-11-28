/*
 * XREFs of sub_180462C50 @ 0x180462C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180042ACC @ 0x180042ACC (sub_180042ACC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_180462C50(_QWORD *lpMem, char a2)
{
  __int64 v4; // rcx

  v4 = lpMem[9];
  if ( v4 )
  {
    lpMem[9] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  sub_180042ACC(lpMem + 7);
  *((_DWORD *)lpMem + 11) = -1073741823;
  sub_18001757C(lpMem + 4);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
