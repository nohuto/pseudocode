/*
 * XREFs of sub_18041564C @ 0x18041564C
 * Callers:
 *     sub_1804153D4 @ 0x1804153D4 (sub_1804153D4.c)
 * Callees:
 *     sub_1804155CC @ 0x1804155CC (sub_1804155CC.c)
 *     sub_1804165C8 @ 0x1804165C8 (sub_1804165C8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18041564C(__int64 a1)
{
  __int64 v2; // rdx
  _DWORD *v3; // rdx
  __int64 v4; // rdx
  _DWORD *v5; // rax

  sub_1804155CC(a1);
  *(_QWORD *)a1 = &off_1805E7F68;
  *(_DWORD *)(a1 + 16) = 5;
  *(_DWORD *)(a1 + 56) = -1041;
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != *(_QWORD *)(a1 + 48) || (int)sub_1804165C8(a1 + 24, v2 + 1) >= 0 )
  {
    v3 = (_DWORD *)(*(_QWORD *)(a1 + 24) + 4 * (*(_QWORD *)(a1 + 32))++);
    if ( v3 )
      *v3 = 4;
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 != *(_QWORD *)(a1 + 48) || (int)sub_1804165C8(a1 + 24, v4 + 1) >= 0 )
  {
    v5 = (_DWORD *)(*(_QWORD *)(a1 + 24) + 4 * (*(_QWORD *)(a1 + 32))++);
    if ( v5 )
      *v5 = 6;
  }
  return a1;
}
