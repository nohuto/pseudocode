/*
 * XREFs of sub_1804A5470 @ 0x1804A5470
 * Callers:
 *     sub_18015DEE0 @ 0x18015DEE0 (sub_18015DEE0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180132F54 @ 0x180132F54 (sub_180132F54.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_1804A5470(LPVOID *lpMem, char a2)
{
  LPVOID v4; // rcx

  CoTaskMemFree(lpMem[10]);
  v4 = lpMem[8];
  if ( v4 )
  {
    lpMem[8] = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
  }
  sub_180132F54((__int64)(lpMem + 3));
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
