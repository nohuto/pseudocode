/*
 * XREFs of sub_1804197D0 @ 0x1804197D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18041BE74 @ 0x18041BE74 (sub_18041BE74.c)
 */

// Hidden C++ exception states: #wind=2
unsigned int *__fastcall sub_1804197D0(unsigned int *lpMem, char a2)
{
  __int64 v4; // rcx

  *(_QWORD *)lpMem = &off_1805E87F8;
  *((_QWORD *)lpMem + 1) = off_1805E8848;
  sub_18041BE74(lpMem[14], *((_QWORD *)lpMem + 8));
  CoTaskMemFree(*((LPVOID *)lpMem + 4));
  v4 = *((_QWORD *)lpMem + 3);
  if ( v4 )
  {
    *((_QWORD *)lpMem + 3) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  lpMem[5] = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
