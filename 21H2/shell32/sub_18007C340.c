/*
 * XREFs of sub_18007C340 @ 0x18007C340
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007C3AC @ 0x18007C3AC (sub_18007C3AC.c)
 *     sub_18007C5A4 @ 0x18007C5A4 (sub_18007C5A4.c)
 */

__int64 __fastcall sub_18007C340(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  int v8; // ebx
  int v10; // [rsp+40h] [rbp+8h] BYREF

  v8 = sub_18007C5A4(*(_QWORD *)(a1 + 80), *(unsigned int *)(a1 + 76), &v10);
  if ( v8 >= 0 && v10 )
    sub_18007C3AC(*(_QWORD *)(a1 + 80), a2, a3, a4);
  return (unsigned int)v8;
}
