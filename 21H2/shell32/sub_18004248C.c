/*
 * XREFs of sub_18004248C @ 0x18004248C
 * Callers:
 *     sub_180041E3C @ 0x180041E3C (sub_180041E3C.c)
 *     sub_180042360 @ 0x180042360 (sub_180042360.c)
 * Callees:
 *     sub_1800424F0 @ 0x1800424F0 (sub_1800424F0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_18004248C(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  int v4; // eax
  int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v2 = 0LL;
  v8 = 0LL;
  v4 = sub_1800424F0(a1, a2, &v8);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800D1940(retaddr, 98LL, "wil", (unsigned int)v4);
  }
  else
  {
    v2 = v8;
    v5 = 0;
  }
  if ( v5 < 0 )
  {
    sub_1800D1940(retaddr, 107LL, "wil", (unsigned int)v5);
    return (unsigned int)v5;
  }
  else
  {
    *a2 = 4 * v2;
    return 0LL;
  }
}
