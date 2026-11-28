/*
 * XREFs of sub_180229B60 @ 0x180229B60
 * Callers:
 *     sub_18022BDC4 @ 0x18022BDC4 (sub_18022BDC4.c)
 *     sub_18022CC94 @ 0x18022CC94 (sub_18022CC94.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18022A1D0 @ 0x18022A1D0 (sub_18022A1D0.c)
 */

__int64 __fastcall sub_180229B60(__int64 a1)
{
  __int64 v1; // rsi
  HRESULT v3; // edi
  int *v4; // rax
  int v5; // ecx
  HWND DlgItem; // rax
  HWND v7; // rax
  LPVOID v9; // [rsp+30h] [rbp-18h] BYREF

  v1 = a1 + 152;
  if ( *(_QWORD *)(a1 + 152)
    || (v3 = CoCreateInstance(&stru_180678468, 0LL, 1u, &stru_1806508A0, &v9), v3 >= 0)
    && (v3 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64))(*(_QWORD *)v9 + 24LL))(v9, &unk_180650C08, v1),
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9),
        v3 >= 0)
    && ((v4 = *(int **)(a1 + 160)) == 0LL ? (v5 = 0) : (v5 = *v4), v5) )
  {
    DlgItem = GetDlgItem(*(HWND *)(a1 + 48), 1);
    EnableWindow(DlgItem, 1);
    v7 = GetDlgItem(*(HWND *)(a1 + 48), 265);
    EnableWindow(v7, 1);
    return (unsigned int)sub_18022A1D0(a1);
  }
  return (unsigned int)v3;
}
