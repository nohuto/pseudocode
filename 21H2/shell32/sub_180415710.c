/*
 * XREFs of sub_180415710 @ 0x180415710
 * Callers:
 *     sub_1804154D0 @ 0x1804154D0 (sub_1804154D0.c)
 * Callees:
 *     sub_1804155CC @ 0x1804155CC (sub_1804155CC.c)
 *     sub_1804165C8 @ 0x1804165C8 (sub_1804165C8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180415710(__int64 a1)
{
  __int64 v2; // rdx
  _DWORD *v3; // rax

  sub_1804155CC(a1);
  *(_QWORD *)a1 = &off_1805E7F68;
  *(_DWORD *)(a1 + 16) = 2;
  *(_DWORD *)(a1 + 56) = -1042;
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != *(_QWORD *)(a1 + 48) || (int)sub_1804165C8(a1 + 24, v2 + 1) >= 0 )
  {
    v3 = (_DWORD *)(*(_QWORD *)(a1 + 24) + 4 * (*(_QWORD *)(a1 + 32))++);
    if ( v3 )
      *v3 = 3;
  }
  return a1;
}
