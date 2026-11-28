/*
 * XREFs of sub_18012DAD0 @ 0x18012DAD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_18012DAD0(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_1800C69B8((LPVOID *)(a1 + 8), a2, 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800D1940((int)retaddr, 911, (int)"shell\\shell32\\discimagemount.cpp", v2);
  return v3;
}
