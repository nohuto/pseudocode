/*
 * XREFs of sub_1802BF370 @ 0x1802BF370
 * Callers:
 *     sub_1802BF2FC @ 0x1802BF2FC (sub_1802BF2FC.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_1802BF1B4 @ 0x1802BF1B4 (sub_1802BF1B4.c)
 */

__int64 __fastcall sub_1802BF370(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  _DWORD *v10; // r10

  if ( sub_1800981D0(a2, &xmmword_18064F1B0) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_1800981D0(v2, &xmmword_18064F190) || sub_1800981D0(v6, &xmmword_18064F1A0) )
      *v7 = v9;
    else
      return (unsigned int)sub_1802BF1B4(v9 + 8, v10);
    return v8;
  }
}
