/*
 * XREFs of sub_180208668 @ 0x180208668
 * Callers:
 *     sub_180205650 @ 0x180205650 (sub_180205650.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_1802085F4 @ 0x1802085F4 (sub_1802085F4.c)
 */

__int64 __fastcall sub_180208668(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  _DWORD *v10; // r10

  if ( sub_1800981D0(a2, &qword_1806507A8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_1800981D0(v2, dword_1806503F8) || sub_1800981D0(v6, &stru_180650408) )
      *v7 = v9;
    else
      return (unsigned int)sub_1802085F4(v9 + 8, v10);
    return v8;
  }
}
