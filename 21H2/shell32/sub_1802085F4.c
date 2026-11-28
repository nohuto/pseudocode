/*
 * XREFs of sub_1802085F4 @ 0x1802085F4
 * Callers:
 *     sub_180208668 @ 0x180208668 (sub_180208668.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_1802086DC @ 0x1802086DC (sub_1802086DC.c)
 */

__int64 __fastcall sub_1802085F4(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  __int64 v10; // r10

  if ( sub_1800981D0(a2, &qword_180650798) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_1800981D0(v2, &qword_180650758) || sub_1800981D0(v6, dword_1806503E8) )
      *v7 = v9;
    else
      return (unsigned int)sub_1802086DC(v9 + 8, v10);
    return v8;
  }
}
