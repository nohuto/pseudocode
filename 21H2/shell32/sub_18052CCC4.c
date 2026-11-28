/*
 * XREFs of sub_18052CCC4 @ 0x18052CCC4
 * Callers:
 *     sub_18052CD08 @ 0x18052CD08 (sub_18052CD08.c)
 *     sub_18052D2C0 @ 0x18052D2C0 (sub_18052D2C0.c)
 *     sub_18052DDC8 @ 0x18052DDC8 (sub_18052DDC8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18052CCC4(int a1, int *a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // ecx
  int v4; // r8d
  int v5; // r10d
  __int64 result; // rax

  v2 = *a2;
  v3 = a1 + 8;
  v4 = -1;
  v5 = -1;
  if ( v3 >= 8 )
    v5 = v3;
  result = v3 < 8 ? 0x80070216 : 0;
  *a2 = v5;
  if ( v3 >= 8 )
  {
    if ( v5 + v2 >= v2 )
      v4 = v5 + v2;
    result = v5 + v2 < v2 ? 0x80070216 : 0;
    *a2 = v4;
  }
  return result;
}
