/*
 * XREFs of sub_1804BF6F4 @ 0x1804BF6F4
 * Callers:
 *     sub_1804C0D20 @ 0x1804C0D20 (sub_1804C0D20.c)
 *     sub_1804C0DC0 @ 0x1804C0DC0 (sub_1804C0DC0.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 */

__int64 __fastcall sub_1804BF6F4(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10

  if ( sub_1800981D0(a2, &xmmword_18061F430) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_1800981D0(v2, &xmmword_18066F138) )
      *v6 = v8 + 8;
    else
      return (unsigned int)-2147467262;
    return v7;
  }
}
