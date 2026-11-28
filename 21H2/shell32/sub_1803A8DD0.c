/*
 * XREFs of sub_1803A8DD0 @ 0x1803A8DD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069978 @ 0x180069978 (sub_180069978.c)
 *     sub_18039A5FC @ 0x18039A5FC (sub_18039A5FC.c)
 */

__int64 (__fastcall *__fastcall sub_1803A8DD0(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6))(__int64, _QWORD, __int64, __int64)
{
  __int64 v6; // rbx
  HWND DlgItem; // rax
  int v12; // eax

  v6 = 0LL;
  if ( a6 )
  {
    if ( a2 != 769 )
      return sub_180069978(a1, a2, a3, a4);
    DlgItem = GetDlgItem(*(HWND *)(a6 + 16), 13156);
    if ( !DlgItem )
      return sub_180069978(a1, a2, a3, a4);
    v12 = SendMessageW(DlgItem, 0xB0u, 0LL, 0LL);
    if ( (_WORD)v12 != HIWORD(v12) || (int)sub_18039A5FC(a6) < 0 )
      return sub_180069978(a1, a2, a3, a4);
  }
  return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))v6;
}
