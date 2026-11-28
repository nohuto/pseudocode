/*
 * XREFs of sub_1803F1CE0 @ 0x1803F1CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007C5A4 @ 0x18007C5A4 (sub_18007C5A4.c)
 *     sub_1803F1C18 @ 0x1803F1C18 (sub_1803F1C18.c)
 */

__int64 __fastcall sub_1803F1CE0(__int64 a1, _QWORD *a2, int a3, int a4, int a5)
{
  int v9; // ebx
  int v11; // [rsp+50h] [rbp+8h] BYREF

  v9 = sub_18007C5A4(*(_QWORD *)(a1 + 80), *(_DWORD *)(a1 + 76), &v11);
  if ( v9 >= 0 && v11 )
    sub_1803F1C18(*(_QWORD *)(a1 + 80), a2, a3, a4, a5);
  return (unsigned int)v9;
}
