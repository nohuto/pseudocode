/*
 * XREFs of sub_18048FB1C @ 0x18048FB1C
 * Callers:
 *     sub_18048A8BC @ 0x18048A8BC (sub_18048A8BC.c)
 * Callees:
 *     sub_180023524 @ 0x180023524 (sub_180023524.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_18048B680 @ 0x18048B680 (sub_18048B680.c)
 *     sub_180490378 @ 0x180490378 (sub_180490378.c)
 */

int __fastcall sub_18048FB1C(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  int result; // eax
  __int64 v10; // rbx

  *(_DWORD *)(a1 + 520) = a2;
  sub_1800593E8((_QWORD *)(a1 + 440), a3);
  sub_1800593E8((_QWORD *)(a1 + 448), a4);
  sub_1800593E8((_QWORD *)(a1 + 456), a5);
  *(_QWORD *)(a1 + 480) = a7;
  *(_BYTE *)(a1 + 508) = 1;
  result = *(_DWORD *)(a1 + 272);
  if ( result == -2147024875 )
  {
    result = sub_180023524(&stru_1806FF6D0, *(_DWORD *)(a1 + 276));
    *(_DWORD *)(a1 + 272) = result;
  }
  if ( result >= 0 )
  {
    result = *(_DWORD *)(a1 + 256);
    if ( result == -2147024875 )
    {
      result = CSafeElementProxy::CreateInstance(
                 (struct DirectUI::Element *)a1,
                 (struct CSafeElementProxy **)(a1 + 264));
      *(_DWORD *)(a1 + 256) = result;
    }
    if ( result >= 0 )
    {
      sub_18048B680((struct DirectUI::Value **)(a1 + 512));
      v10 = *(_QWORD *)(a1 + 264);
      result = sub_180490378(a1, 0LL, a6, a5, v10);
      if ( result >= 0 )
        return sub_180490378(a1, 1LL, a6, a5, v10);
    }
  }
  return result;
}
