/*
 * XREFs of sub_180111C80 @ 0x180111C80
 * Callers:
 *     sub_180052444 @ 0x180052444 (sub_180052444.c)
 *     sub_180290094 @ 0x180290094 (sub_180290094.c)
 * Callees:
 *     sub_18003F030 @ 0x18003F030 (sub_18003F030.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 */

unsigned int *__fastcall sub_180111C80(__int64 *a1, __int64 *a2, unsigned int a3)
{
  unsigned int *result; // rax
  unsigned int v7; // ebx
  __int64 v8; // rax

  result = (unsigned int *)*a1;
  if ( *a1 )
    v7 = *result;
  else
    v7 = 0;
  while ( v7 > a3 )
  {
    if ( *(_QWORD *)(sub_180040E20(*a1, --v7) + 16) )
    {
      v8 = sub_180040E20(*a1, v7);
      sub_18003F030(a2, *(const WCHAR **)(v8 + 16), 2);
    }
    result = (unsigned int *)sub_18004C7D0((int *)*a1, v7);
  }
  return result;
}
