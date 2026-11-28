/*
 * XREFs of sub_180003720 @ 0x180003720
 * Callers:
 *     <none>
 * Callees:
 *     sub_180004340 @ 0x180004340 (sub_180004340.c)
 *     sub_180247B70 @ 0x180247B70 (sub_180247B70.c)
 *     sub_180247E7C @ 0x180247E7C (sub_180247E7C.c)
 */

__int64 __fastcall sub_180003720(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  int v7; // ebx
  __int64 result; // rax
  int v10; // edx
  int v11; // ecx
  int v12; // r8d
  int v13; // r9d
  _QWORD v14[7]; // [rsp+40h] [rbp-38h] BYREF

  v4 = a1 - 8;
  v7 = a2;
  if ( (a2 & 0x2000000) != 0 )
  {
    v14[0] = a4;
    result = sub_180247E7C(a1 - 8, a2, a3, v14);
  }
  else
  {
    result = sub_180004340();
  }
  if ( (int)result < 0 && v7 < 0 )
  {
    if ( *(_QWORD *)(a1 + 200) )
    {
      v14[0] = v4;
      v14[1] = a4;
      return sub_180247B70(v11, v10, v12, v13, v7, a3, (__int64)v14);
    }
  }
  return result;
}
