/*
 * XREFs of sub_18027EF9C @ 0x18027EF9C
 * Callers:
 *     sub_180284BF4 @ 0x180284BF4 (sub_180284BF4.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180271E40 @ 0x180271E40 (sub_180271E40.c)
 *     sub_180272840 @ 0x180272840 (sub_180272840.c)
 *     sub_180282FA0 @ 0x180282FA0 (sub_180282FA0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18027EF9C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, void **ppv)
{
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  unsigned int v11; // edi

  *ppv = 0LL;
  v9 = sub_180114470(0x50uLL);
  v10 = v9;
  if ( v9 )
  {
    sub_180271E40((__int64)v9, a1, a2, 0);
    *v10 = &off_1805D8CA8;
    v10[2] = off_1805D8C30;
    v10[8] = off_1805D8C88;
    *((_DWORD *)v10 + 18) = a5;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = sub_180282FA0(v10, (IID *)&stru_180623698, ppv);
    sub_180272840((volatile signed __int32 *)v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}
