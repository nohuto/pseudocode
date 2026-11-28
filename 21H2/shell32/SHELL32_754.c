/*
 * XREFs of SHELL32_754 @ 0x1802DA060
 * Callers:
 *     sub_1801F7188 @ 0x1801F7188 (sub_1801F7188.c)
 *     sub_1802D9ECC @ 0x1802D9ECC (sub_1802D9ECC.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1802D8DD0 @ 0x1802D8DD0 (sub_1802D8DD0.c)
 *     sub_1802D99AC @ 0x1802D99AC (sub_1802D99AC.c)
 */

__int64 __fastcall SHELL32_754(HWND a1, __int64 a2)
{
  _QWORD *v4; // rax
  unsigned int v5; // ebx
  _QWORD *v6; // rdi

  v4 = sub_1800B8AC0(0x68uLL);
  v5 = 0;
  v6 = v4;
  if ( v4 )
  {
    if ( !(unsigned int)sub_1802D99AC((__int64)v4, a1, a2) )
    {
      v5 = -2147467259;
      sub_1802D8DD0(v6);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
