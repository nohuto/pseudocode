/*
 * XREFs of sub_1805336F0 @ 0x1805336F0
 * Callers:
 *     sub_1802692F4 @ 0x1802692F4 (sub_1802692F4.c)
 *     sub_1802694BC @ 0x1802694BC (sub_1802694BC.c)
 *     sub_180269594 @ 0x180269594 (sub_180269594.c)
 *     sub_180269664 @ 0x180269664 (sub_180269664.c)
 *     sub_180269794 @ 0x180269794 (sub_180269794.c)
 *     sub_180533A84 @ 0x180533A84 (sub_180533A84.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 */

HRESULT __fastcall sub_1805336F0(
        __int64 a1,
        int a2,
        int a3,
        const WCHAR *a4,
        const WCHAR *psz,
        const WCHAR *a6,
        char *Src)
{
  HRESULT result; // eax

  *(_DWORD *)(a1 + 24) = a2;
  *(_DWORD *)(a1 + 28) = a3;
  result = SHStrDupW(a4, (LPWSTR *)(a1 + 48));
  if ( result >= 0 )
  {
    result = SHStrDupW(psz, (LPWSTR *)(a1 + 56));
    if ( result >= 0 )
    {
      if ( a6 )
        result = SHStrDupW(a6, (LPWSTR *)(a1 + 64));
      if ( result >= 0 )
      {
        if ( Src )
          return sub_1800358A8(Src, (_QWORD *)(a1 + 32));
      }
    }
  }
  return result;
}
