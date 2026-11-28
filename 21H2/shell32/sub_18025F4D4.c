/*
 * XREFs of sub_18025F4D4 @ 0x18025F4D4
 * Callers:
 *     sub_180124C1C @ 0x180124C1C (sub_180124C1C.c)
 * Callees:
 *     <none>
 */

HANDLE __fastcall sub_18025F4D4(HWND hWnd, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 16) )
    RemovePropW(hWnd, L"CPLFlags");
  RemovePropW(hWnd, L"AppletName");
  return RemovePropW(hWnd, L"CPLName");
}
