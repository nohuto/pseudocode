/*
 * XREFs of sub_1801D928C @ 0x1801D928C
 * Callers:
 *     sub_1801D9320 @ 0x1801D9320 (sub_1801D9320.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1801D928C(__int64 a1)
{
  const WCHAR *v1; // rbx

  v1 = (const WCHAR *)(a1 + 564);
  GetDlgItemTextW(*(HWND *)(a1 + 32), 12290, (LPWSTR)(a1 + 564), 260);
  return lstrcmpiW(v1, (LPCWSTR)(a1 + 44));
}
