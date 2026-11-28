/*
 * XREFs of sub_18052F870 @ 0x18052F870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18052F870(__int64 a1, unsigned int a2, void *a3, int a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rsi
  _BYTE pv[4]; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+24h] [rbp-24h]
  int v10; // [rsp+28h] [rbp-20h]

  v5 = -2147024809;
  if ( a2 < 3 )
  {
    v5 = 0;
    v6 = 3LL * a2;
    *(_QWORD *)(a1 + 8 * v6 + 8) = a3;
    *(_DWORD *)(a1 + 8 * v6 + 16) = a4;
    if ( a3 )
    {
      GetObjectW(a3, 32, pv);
      *(_DWORD *)(a1 + 8 * v6 + 20) = v9;
      *(_DWORD *)(a1 + 8 * v6 + 24) = v10;
    }
    *(_DWORD *)(a1 + 108) = 0;
  }
  return v5;
}
