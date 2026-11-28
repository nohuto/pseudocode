/*
 * XREFs of sub_18010E280 @ 0x18010E280
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007C5A4 @ 0x18007C5A4 (sub_18007C5A4.c)
 *     sub_18010E2C8 @ 0x18010E2C8 (sub_18010E2C8.c)
 */

__int64 __fastcall sub_18010E280(__int64 a1)
{
  int v2; // edi
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = sub_18007C5A4(*(_QWORD *)(a1 + 80), *(_DWORD *)(a1 + 76), &v4);
  if ( v2 >= 0 && v4 )
    sub_18010E2C8(*(_QWORD *)(a1 + 80));
  return (unsigned int)v2;
}
