/*
 * XREFs of sub_18050E6CC @ 0x18050E6CC
 * Callers:
 *     sub_18050E568 @ 0x18050E568 (sub_18050E568.c)
 *     sub_18050E840 @ 0x18050E840 (sub_18050E840.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18020C8C0 @ 0x18020C8C0 (sub_18020C8C0.c)
 *     sub_18057A758 @ 0x18057A758 (sub_18057A758.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18050E6CC(__int64 a1)
{
  UINT v2; // ebx
  BOOL v3; // r15d
  unsigned int v4; // edi
  _DWORD *v5; // r14
  HWND DlgItem; // rax
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  v3 = 1;
  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  if ( CoCreateInstance(&stru_180679958, 0LL, 1u, &stru_180672EB0, &ppv) < 0 )
  {
    v3 = 0;
    sub_18057A758();
  }
  v4 = 0;
  v5 = (_DWORD *)(a1 + 8);
  do
    *v5++ = sub_18020C8C0(v4++);
  while ( v4 < 6 );
  if ( *(_QWORD *)a1 )
  {
    DlgItem = GetDlgItem(*(HWND *)a1, 30978);
    EnableWindow(DlgItem, v3);
    LOBYTE(v2) = *(_DWORD *)(a1 + 8) == 0;
    CheckDlgButton(*(HWND *)a1, 30978, v2);
    CheckDlgButton(*(HWND *)a1, 30982, *(_DWORD *)(a1 + 16));
    CheckDlgButton(*(HWND *)a1, 30983, *(_DWORD *)(a1 + 20));
    CheckDlgButton(*(HWND *)a1, 30984, *(_DWORD *)(a1 + 24));
    CheckDlgButton(*(HWND *)a1, 30985, *(_DWORD *)(a1 + 28));
  }
  return sub_18001757C((__int64 *)&ppv);
}
