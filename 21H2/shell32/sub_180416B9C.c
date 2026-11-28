/*
 * XREFs of sub_180416B9C @ 0x180416B9C
 * Callers:
 *     sub_18012FF14 @ 0x18012FF14 (sub_18012FF14.c)
 *     sub_180416FB0 @ 0x180416FB0 (sub_180416FB0.c)
 *     sub_180417EEC @ 0x180417EEC (sub_180417EEC.c)
 *     sub_1804189A8 @ 0x1804189A8 (sub_1804189A8.c)
 *     sub_18041C438 @ 0x18041C438 (sub_18041C438.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 */

__int64 __fastcall sub_180416B9C(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r10
  _QWORD *v10; // r8
  __int64 v11; // r10

  if ( sub_1800981D0(a2, &stru_1806184C8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_1800981D0(v2, dword_18061B648) )
    {
      *v7 = v9;
    }
    else if ( sub_1800981D0(v6, &xmmword_180623560) )
    {
      *v10 = v11 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v8;
  }
}
