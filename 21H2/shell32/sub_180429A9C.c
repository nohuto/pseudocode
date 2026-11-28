/*
 * XREFs of sub_180429A9C @ 0x180429A9C
 * Callers:
 *     sub_18042A4A0 @ 0x18042A4A0 (sub_18042A4A0.c)
 * Callees:
 *     sub_18042A11C @ 0x18042A11C (sub_18042A11C.c)
 */

int __fastcall sub_180429A9C(__int64 a1, HWND a2, HWND a3)
{
  int result; // eax

  sub_18042A11C(a1, 0LL, 8LL);
  result = IsChild(a2, a3);
  if ( !result && a3 != *(HWND *)(a1 + 120) )
  {
    InvalidateRect(a2, 0LL, 1);
    result = sub_18042A11C(a1, 0LL, 4LL);
    if ( !*(_DWORD *)(a1 + 100) )
      return IUnknown_OnFocusChangeIS(*(_QWORD *)(a1 + 8), a1 + 64, 0LL);
  }
  return result;
}
