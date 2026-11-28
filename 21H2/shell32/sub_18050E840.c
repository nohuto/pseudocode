/*
 * XREFs of sub_18050E840 @ 0x18050E840
 * Callers:
 *     sub_18050EA08 @ 0x18050EA08 (sub_18050EA08.c)
 * Callees:
 *     sub_18050E92C @ 0x18050E92C (sub_18050E92C.c)
 *     sub_18057A70C @ 0x18057A70C (sub_18057A70C.c)
 */

__int64 __fastcall sub_18050E840(__int64 a1)
{
  unsigned int i; // ebx
  int v3; // ecx
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  for ( i = 0; i < 6; ++i )
  {
    if ( (int)sub_18057A70C(i, &v5) >= 0 )
      sub_18050E92C(v3, *(_QWORD *)(v5 + 8), *(_QWORD *)(v5 + 16), *(_DWORD *)(v5 + 24), i);
  }
  SHCORE_131(1LL);
  return sub_18050E6CC(a1);
}
