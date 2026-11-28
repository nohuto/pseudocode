/*
 * XREFs of sub_1803A91C4 @ 0x1803A91C4
 * Callers:
 *     sub_18038CCE0 @ 0x18038CCE0 (sub_18038CCE0.c)
 *     sub_180399B3C @ 0x180399B3C (sub_180399B3C.c)
 * Callees:
 *     sub_1800E7798 @ 0x1800E7798 (sub_1800E7798.c)
 */

INT_PTR __fastcall sub_1803A91C4(HWND hWndParent, LPARAM a2)
{
  INT_PTR result; // rax

  result = sub_1800E7798(hInstance, (LPCWSTR)0x422, hWndParent, (DLGPROC)sub_18038CE50, a2);
  if ( !(_DWORD)result )
    return 2LL;
  return result;
}
