/*
 * XREFs of sub_180241CB4 @ 0x180241CB4
 * Callers:
 *     sub_180241B24 @ 0x180241B24 (sub_180241B24.c)
 *     sub_1802421B0 @ 0x1802421B0 (sub_1802421B0.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_180241CB4(__int64 a1, HWND a2, unsigned __int16 a3)
{
  int v6; // ebx
  LRESULT result; // rax

  v6 = 0;
  result = SendMessageW(a2, 0x146u, 0LL, 0LL);
  if ( (int)result > 0 )
  {
    while ( (*(_WORD *)(208LL * (int)SendMessageW(a2, 0x150u, v6, 0LL) + *(_QWORD *)(a1 + 848)) & a3) == 0 )
    {
      ++v6;
      result = SendMessageW(a2, 0x146u, 0LL, 0LL);
      if ( v6 >= (int)result )
        return result;
    }
    return SendMessageW(a2, 0x14Eu, v6, 0LL);
  }
  return result;
}
