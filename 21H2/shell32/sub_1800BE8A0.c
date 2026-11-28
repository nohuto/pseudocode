/*
 * XREFs of sub_1800BE8A0 @ 0x1800BE8A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8080 @ 0x1800B8080 (sub_1800B8080.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800BE8A0(__int64 lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805C0F78;
  *(_QWORD *)(lpMem + 8) = off_1805B4FE0;
  *(_QWORD *)(lpMem + 16) = off_1805B4FC0;
  *(_QWORD *)(lpMem + 24) = off_1805B4FA0;
  *(_QWORD *)(lpMem + 32) = off_1805B4F80;
  CoTaskMemFree(*(LPVOID *)(lpMem + 72));
  if ( *(_BYTE *)(lpMem + 81) )
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(lpMem + 88))(
      *(_QWORD *)(lpMem + 96),
      *(_QWORD *)(lpMem + 104),
      0xFFFFFFFFLL,
      0xFFFFFFFFLL);
  sub_1800B8080(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C((LPVOID)lpMem);
  return lpMem;
}
