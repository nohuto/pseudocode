/*
 * XREFs of sub_18027E9A4 @ 0x18027E9A4
 * Callers:
 *     sub_180282CF0 @ 0x180282CF0 (sub_180282CF0.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 */

__int64 __fastcall sub_18027E9A4(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // r9d
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r10

  v2 = sub_1800981D0(a2, &xmmword_180623560);
  v6 = 0;
  if ( v2 || sub_1800981D0(v3, &stru_180623550) )
  {
    *v4 = v5;
  }
  else if ( sub_1800981D0(v7, dword_180632988) )
  {
    *v8 = v9 + 8;
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v6;
}
