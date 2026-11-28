/*
 * XREFs of sub_180214AD0 @ 0x180214AD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18020CA00 @ 0x18020CA00 (sub_18020CA00.c)
 *     sub_180223B5C @ 0x180223B5C (sub_180223B5C.c)
 */

__int64 __fastcall sub_180214AD0(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp+18h] BYREF

  v4 = sub_18020CA00(a1, &hMem, &v6);
  if ( v4 >= 0 && v6 )
  {
    sub_180223B5C(a1 - 24, v6, hMem, a2);
    LocalFree(hMem);
  }
  return (unsigned int)v4;
}
