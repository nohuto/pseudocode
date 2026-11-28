/*
 * XREFs of sub_18040E128 @ 0x18040E128
 * Callers:
 *     sub_180410C20 @ 0x180410C20 (sub_180410C20.c)
 * Callees:
 *     sub_1803D7E24 @ 0x1803D7E24 (sub_1803D7E24.c)
 */

tagRECT *__fastcall sub_18040E128(__int64 a1, tagRECT *a2, HWND a3, __int64 a4, int nIDDlgItem)
{
  HWND DlgItem; // rdi
  __int64 v10; // r8
  const WCHAR *v11; // rdx
  int v12; // eax
  int cy; // ecx
  LONG v15; // [rsp+60h] [rbp+8h] BYREF
  int v16; // [rsp+64h] [rbp+Ch]

  DlgItem = GetDlgItem(a3, nIDDlgItem);
  ShowWindow(DlgItem, 5);
  GetClientRect(DlgItem, a2);
  v11 = *(const WCHAR **)(a1 + 216);
  if ( v11 && *v11 )
  {
    v12 = a2->right - a2->left;
    v16 = 0;
    v15 = v12;
    sub_1803D7E24(DlgItem, v11, v10, &v15);
    cy = v16;
    *(_DWORD *)(a4 + 4) += v16 - a2->bottom;
    SetWindowPos(DlgItem, 0LL, 0, 0, a2->right - a2->left, cy, 0x16u);
    SetWindowTextW(DlgItem, *(LPCWSTR *)(a1 + 216));
  }
  MapWindowPoints(DlgItem, a3, (LPPOINT)a2, 2u);
  return a2;
}
