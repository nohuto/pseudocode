/*
 * XREFs of sub_1804A1AE4 @ 0x1804A1AE4
 * Callers:
 *     sub_1804A20F4 @ 0x1804A20F4 (sub_1804A20F4.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023CD64 @ 0x18023CD64 (sub_18023CD64.c)
 *     sub_1803A9A50 @ 0x1803A9A50 (sub_1803A9A50.c)
 *     sub_1804802D4 @ 0x1804802D4 (sub_1804802D4.c)
 *     sub_1804A1960 @ 0x1804A1960 (sub_1804A1960.c)
 *     sub_1804A1D34 @ 0x1804A1D34 (sub_1804A1D34.c)
 */

__int64 __fastcall sub_1804A1AE4(const WCHAR *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  bool v7; // al
  HWND DlgItem; // rax
  unsigned int v9; // eax
  int v11; // [rsp+30h] [rbp-248h] BYREF
  int v12[3]; // [rsp+34h] [rbp-244h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-238h] BYREF

  v11 = 260;
  Buffer[0] = 0;
  if ( a3 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, WCHAR *, int *))(*(_QWORD *)a3 + 48LL))(a3, 32LL, Buffer, &v11) < 0 )
      LoadStringW(hInstance, 0x711Cu, Buffer, 260);
  }
  else
  {
    v12[0] = 260;
    sub_1804802D4(dword_180707318, 1u);
    v7 = sub_1804A1960(a1);
    if ( !a1 || !*a1 || v7 || !(unsigned int)sub_18023CD64((__int64)a1, (__int64)Buffer, (__int64)v12) )
      sub_180092E30(Buffer, 260LL, a2 + 664);
  }
  sub_1803A9A50(*(HWND *)(a2 + 16), 13153, Buffer, (HWND *)(a2 + 656));
  DlgItem = GetDlgItem(*(HWND *)(a2 + 16), 13155);
  v9 = IsWindowEnabled(DlgItem);
  return sub_1804A1D34(a2, a4, v9);
}
