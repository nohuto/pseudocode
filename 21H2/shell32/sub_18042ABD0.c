/*
 * XREFs of sub_18042ABD0 @ 0x18042ABD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180012EE0 @ 0x180012EE0 (sub_180012EE0.c)
 */

__int64 __fastcall sub_18042ABD0(__int64 a1, HWND a2, __int64 a3)
{
  unsigned int v6; // edi
  HDC DC; // rax
  HDC v8; // rsi

  v6 = -2147467259;
  if ( a2 )
  {
    DC = GetDC(a2);
    v8 = DC;
    if ( DC )
    {
      v6 = sub_180012EE0(a1, DC, a3, 2u, 1);
      ReleaseDC(a2, v8);
    }
  }
  return v6;
}
