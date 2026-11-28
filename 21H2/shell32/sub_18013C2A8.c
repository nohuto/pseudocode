/*
 * XREFs of sub_18013C2A8 @ 0x18013C2A8
 * Callers:
 *     sub_180146720 @ 0x180146720 (sub_180146720.c)
 * Callees:
 *     sub_18013E3F4 @ 0x18013E3F4 (sub_18013E3F4.c)
 *     sub_180146D64 @ 0x180146D64 (sub_180146D64.c)
 *     sub_1801485E4 @ 0x1801485E4 (sub_1801485E4.c)
 */

__int64 __fastcall sub_18013C2A8(__int64 a1, __int64 a2)
{
  char v2; // r8
  __int64 v4; // rdi

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = v2;
  v4 = *(_QWORD *)(a2 + 16);
  sub_1801485E4();
  if ( (*(_DWORD *)(*(_QWORD *)v4 + 12LL) & 0x40000) != 0 )
    sub_18013E3F4(v4 + 8, a1);
  sub_180146D64(a1);
  return a1;
}
