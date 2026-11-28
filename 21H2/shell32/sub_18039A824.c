/*
 * XREFs of sub_18039A824 @ 0x18039A824
 * Callers:
 *     sub_1803A74E0 @ 0x1803A74E0 (sub_1803A74E0.c)
 *     sub_1803A7EBC @ 0x1803A7EBC (sub_1803A7EBC.c)
 * Callees:
 *     sub_1801EEF78 @ 0x1801EEF78 (sub_1801EEF78.c)
 */

__int64 __fastcall sub_18039A824(__int64 a1)
{
  __int64 v2; // rax

  sub_1801EEF78(*(HWND *)(a1 + 16), 13057, 0LL);
  v2 = *(_QWORD *)(a1 + 1288);
  if ( v2 && !*(_DWORD *)(v2 + 656) && !*(_DWORD *)(a1 + 1300) )
    sub_1801EEF78(*(HWND *)(a1 + 16), 13108, 0LL);
  return sub_180034C40((__int64 *)(a1 + 1448));
}
