/*
 * XREFs of sub_18042AEE0 @ 0x18042AEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18042AEE0(__int64 a1, BOOL a2)
{
  BOOL result; // eax
  HWND v4; // rcx

  result = a2;
  v4 = *(HWND *)(a1 + 120);
  if ( v4 )
  {
    EnableWindow(v4, !a2);
    return SetWindowPos(*(HWND *)(a1 + 120), 0LL, 0, 0, 0, 0, 0x37u);
  }
  return result;
}
