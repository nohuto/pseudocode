/*
 * XREFs of sub_18049313C @ 0x18049313C
 * Callers:
 *     sub_1804934F0 @ 0x1804934F0 (sub_1804934F0.c)
 * Callees:
 *     sub_1804057A8 @ 0x1804057A8 (sub_1804057A8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18049313C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  _QWORD *v8; // rcx
  char v9; // al

  *(_QWORD *)a1 = &unk_18065C3B0;
  *(_QWORD *)(a1 + 8) = &unk_18065C3A0;
  *(_QWORD *)(a1 + 16) = 3LL;
  *(_QWORD *)(a1 + 24) = 2LL;
  *(_QWORD *)(a1 + 32) = 3LL;
  *(_QWORD *)(a1 + 40) = a7;
  *(_BYTE *)(a1 + 48) = 0;
  v8 = (_QWORD *)(a1 + 56);
  *v8 = 0LL;
  v8[1] = 0LL;
  v8[2] = 0LL;
  v8[3] = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( *(_QWORD *)(a1 + 24) )
  {
    v9 = *(_BYTE *)(a1 + 48);
    if ( *(_QWORD *)(a1 + 8) )
      v9 = 1;
    *(_BYTE *)(a1 + 48) = v9;
  }
  sub_1804057A8((__int64)v8, *(_QWORD *)(a1 + 32));
  sub_1804057A8(a1 + 88, *(_QWORD *)(a1 + 32));
  return a1;
}
