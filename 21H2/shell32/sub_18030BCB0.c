/*
 * XREFs of sub_18030BCB0 @ 0x18030BCB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180583C58 @ 0x180583C58 (sub_180583C58.c)
 */

__int64 __fastcall sub_18030BCB0(__int64 a1, _DWORD *a2)
{
  unsigned int v3; // ebx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a2 = 0;
  if ( (int)sub_180583C58(a1, &v5) < 0 )
  {
    return (unsigned int)-2147467259;
  }
  else if ( (v5 & 0xFFFFFFEE) == 0 )
  {
    *a2 = 1;
  }
  return v3;
}
