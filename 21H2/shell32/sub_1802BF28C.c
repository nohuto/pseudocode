/*
 * XREFs of sub_1802BF28C @ 0x1802BF28C
 * Callers:
 *     sub_1802BF2FC @ 0x1802BF2FC (sub_1802BF2FC.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 */

__int64 __fastcall sub_1802BF28C(__int64 a1, _DWORD *a2)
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

  if ( sub_1800981D0(a2, dword_18064F140) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_1800981D0(v2, &stru_180623550) )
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
