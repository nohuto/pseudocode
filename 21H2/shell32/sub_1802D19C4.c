/*
 * XREFs of sub_1802D19C4 @ 0x1802D19C4
 * Callers:
 *     sub_1802D04A0 @ 0x1802D04A0 (sub_1802D04A0.c)
 *     SHELL32_270 @ 0x1802D1AC0 (SHELL32_270.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1802D19C4(LPVOID *pv)
{
  unsigned int i; // ebx

  if ( pv )
  {
    for ( i = 0; i < *(_DWORD *)pv; ++i )
      CoTaskMemFree(pv[2 * i + 2]);
    CoTaskMemFree(pv);
  }
}
