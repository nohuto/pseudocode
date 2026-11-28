/*
 * XREFs of sub_180429E5C @ 0x180429E5C
 * Callers:
 *     sub_18042A4A0 @ 0x18042A4A0 (sub_18042A4A0.c)
 * Callees:
 *     sub_18042A11C @ 0x18042A11C (sub_18042A11C.c)
 */

void __fastcall sub_180429E5C(__int64 a1, HWND a2, HWND a3)
{
  if ( (*(_BYTE *)(a1 + 144) & 2) == 0 && !*(_DWORD *)(a1 + 100) )
  {
    sub_18042A11C(a1, 12LL, 12LL);
    if ( !IsChild(a2, a3) && a3 != *(HWND *)(a1 + 120) )
      IUnknown_OnFocusChangeIS(*(_QWORD *)(a1 + 8), a1 + 64, 1LL);
  }
}
