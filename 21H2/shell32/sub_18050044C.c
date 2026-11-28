/*
 * XREFs of sub_18050044C @ 0x18050044C
 * Callers:
 *     sub_1804FF7BC @ 0x1804FF7BC (sub_1804FF7BC.c)
 *     sub_180500354 @ 0x180500354 (sub_180500354.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18050044C(__int64 a1, HWND a2)
{
  unsigned int v2; // ebp
  int *v3; // rsi
  __int64 v4; // r14
  _DWORD *v5; // r15
  BOOL v8; // ebx
  HWND DlgItem; // rax

  v2 = 0;
  v3 = (int *)&unk_1805FDE00;
  v4 = 0LL;
  v5 = (_DWORD *)(a1 + 5340);
  do
  {
    CheckDlgButton(a2, *v3, *(_DWORD *)(a1 + 4 * (v4 + 6LL * *(int *)(a1 + 5288)) + 5292) == 0);
    v8 = *v5 == 0;
    DlgItem = GetDlgItem(a2, *v3);
    EnableWindow(DlgItem, v8);
    ++v2;
    ++v5;
    ++v4;
    v3 += 8;
  }
  while ( v2 < 6 );
  return 0LL;
}
