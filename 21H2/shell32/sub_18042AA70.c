/*
 * XREFs of sub_18042AA70 @ 0x18042AA70
 * Callers:
 *     sub_1801E6C90 @ 0x1801E6C90 (sub_1801E6C90.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18042AA70(__int64 a1, MARGINS *pMargins, HDC a3)
{
  void *v3; // rcx
  HRESULT result; // eax
  int v6; // eax

  v3 = *(void **)(a1 + 160);
  if ( !v3 || (result = GetThemeMargins(v3, a3, 6, 2, 3601, 0LL, pMargins), result < 0) )
  {
    v6 = 2 * GetSystemMetrics(5);
    pMargins->cxLeftWidth = v6;
    pMargins->cxRightWidth = v6;
    result = 2 * GetSystemMetrics(6);
    pMargins->cyBottomHeight = result;
    pMargins->cyTopHeight = result;
  }
  return result;
}
