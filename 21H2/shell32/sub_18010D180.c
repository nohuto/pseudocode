/*
 * XREFs of sub_18010D180 @ 0x18010D180
 * Callers:
 *     <none>
 * Callees:
 *     sub_180079380 @ 0x180079380 (sub_180079380.c)
 *     sub_18007AA94 @ 0x18007AA94 (sub_18007AA94.c)
 *     sub_18010D208 @ 0x18010D208 (sub_18010D208.c)
 */

__int64 __fastcall sub_18010D180(__int64 a1)
{
  __int64 v1; // rsi
  int v3; // edi

  *(_DWORD *)(a1 + 72) = 0;
  v1 = a1 - 224;
  sub_18010D208(a1 - 224);
  v3 = 0;
  if ( *(_QWORD *)(a1 + 80) )
  {
    v3 = sub_18007AA94(v1);
    if ( v3 >= 0 )
      sub_180079380(v1, 0);
  }
  return (unsigned int)v3;
}
