/*
 * XREFs of sub_1802DDC60 @ 0x1802DDC60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802DF66C @ 0x1802DF66C (sub_1802DF66C.c)
 */

__int64 __fastcall sub_1802DDC60(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v5; // eax
  int v6; // ecx
  __int64 result; // rax

  v5 = sub_1802DF66C(a1 - 16);
  v6 = 2;
  if ( v5 >= 0 )
    v6 = 0;
  result = 0LL;
  *a4 = v6;
  return result;
}
