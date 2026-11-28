/*
 * XREFs of sub_180110290 @ 0x180110290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180110290(__int64 a1, const WCHAR *a2)
{
  unsigned int v4; // ebx

  v4 = -2147467259;
  if ( IsWindow(*(HWND *)(a1 + 352)) && SetWindowTextW(*(HWND *)(a1 + 352), a2) )
    return 0;
  return v4;
}
