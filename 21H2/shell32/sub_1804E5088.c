/*
 * XREFs of sub_1804E5088 @ 0x1804E5088
 * Callers:
 *     sub_1804EDBE0 @ 0x1804EDBE0 (sub_1804EDBE0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180292BD8 @ 0x180292BD8 (sub_180292BD8.c)
 *     sub_1804E51C4 @ 0x1804E51C4 (sub_1804E51C4.c)
 *     sub_1804E7E70 @ 0x1804E7E70 (sub_1804E7E70.c)
 *     sub_1804E9074 @ 0x1804E9074 (sub_1804E9074.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804E5088(__int64 *a1)
{
  LPVOID v2; // rax
  int v3; // ebx
  __int64 v4; // rdi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = sub_180114470(0xA8uLL);
  if ( v2 )
  {
    v4 = sub_1804E51C4(v2);
    v6 = v4;
    v7 = 0LL;
    v3 = sub_1804E9074(v4);
    if ( v3 >= 0 )
    {
      if ( v4 )
        sub_180292BD8(v4);
      *a1 = v4;
      v3 = 0;
    }
    sub_1804E7E70(&v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
