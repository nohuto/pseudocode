/*
 * XREFs of sub_18007BFE0 @ 0x18007BFE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007C048 @ 0x18007C048 (sub_18007C048.c)
 *     sub_18007C5A4 @ 0x18007C5A4 (sub_18007C5A4.c)
 */

__int64 __fastcall sub_18007BFE0(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // ebx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v6 = sub_18007C5A4(*(_QWORD *)(a1 + 80), *(unsigned int *)(a1 + 76), &v8);
  if ( v6 >= 0 && v8 )
    sub_18007C048(*(_QWORD *)(a1 + 80), a2, a3);
  return (unsigned int)v6;
}
