/*
 * XREFs of sub_18042BB0C @ 0x18042BB0C
 * Callers:
 *     sub_18042C9FC @ 0x18042C9FC (sub_18042C9FC.c)
 * Callees:
 *     sub_180067CA0 @ 0x180067CA0 (sub_180067CA0.c)
 *     sub_18006E0C0 @ 0x18006E0C0 (sub_18006E0C0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18042C080 @ 0x18042C080 (sub_18042C080.c)
 *     sub_18042C738 @ 0x18042C738 (sub_18042C738.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18042BB0C(__int64 a1, void **a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  int v6; // edi

  *a2 = 0LL;
  v4 = sub_1800B8AC0(0x88uLL);
  v5 = v4;
  if ( v4 )
  {
    sub_18006E0C0((__int64)v4);
    *v5 = &off_1805E95E0;
    v5[8] = off_1805E95C0;
    v5[9] = 0LL;
    v5[10] = 0LL;
    *((_DWORD *)v5 + 29) = 1;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = sub_18042C738(v5, a1);
    if ( v6 >= 0 )
      v6 = sub_18042C080(v5, (IID *)&stru_18061D028, a2);
    sub_180067CA0((volatile signed __int32 *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
