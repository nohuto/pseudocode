/*
 * XREFs of _NameChange@4 @ 0x69A12486
 * Callers:
 *     _PickIconDlgProc@16 @ 0x69A124F0 (_PickIconDlgProc@16.c)
 * Callees:
 *     <none>
 */

int __thiscall NameChange(int this)
{
  const WCHAR *v2; // edi

  v2 = (const WCHAR *)(this + 548);
  GetDlgItemTextW(*(HWND *)(this + 20), 12290, (LPWSTR)(this + 548), 260);
  return lstrcmpiW(v2, (LPCWSTR)(this + 28));
}
