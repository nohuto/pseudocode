/*
 * XREFs of sub_18045C0A8 @ 0x18045C0A8
 * Callers:
 *     sub_18045B2D8 @ 0x18045B2D8 (sub_18045B2D8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_18045C0A8(__int64 *a1, __int64 a2)
{
  int v2; // r15d
  unsigned int v5; // esi
  BOOL v6; // ebx
  HWND DlgItem; // rax
  BOOL v8; // ebx
  HWND v9; // rax
  int v10; // ebx
  BOOL v11; // r14d
  HWND v12; // rax
  BOOL v13; // ebx
  HWND v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  int result; // eax
  BOOL v18; // ebx
  HWND v19; // rax
  HWND v20; // rax
  _DWORD v21[48]; // [rsp+20h] [rbp-F8h] BYREF

  v2 = *((_DWORD *)a1 + 11);
  *((_DWORD *)a1 + 11) = 1;
  if ( (*(_DWORD *)(a2 + 32) & 0xF000) != 0 )
    v5 = (*(_DWORD *)(a2 + 32) & 0xF000) == 0x2000;
  else
    v5 = ((unsigned int)SendMessageW((HWND)a1[2], 0x102Cu, *(int *)(a2 + 24), 61440LL) >> 12) - 1;
  v6 = *(_DWORD *)(a2 + 24) > 0;
  DlgItem = GetDlgItem((HWND)a1[1], 1003);
  EnableWindow(DlgItem, v6);
  v8 = *(_DWORD *)(a2 + 24) < *((_DWORD *)a1 + 8) - 1;
  v9 = GetDlgItem((HWND)a1[1], 1004);
  EnableWindow(v9, v8);
  v10 = *(_DWORD *)(28LL * *(_QWORD *)(a2 + 56) + a1[3] + 24) & 8;
  v11 = !v5 && !v10;
  v12 = GetDlgItem((HWND)a1[1], 1006);
  EnableWindow(v12, v11);
  v13 = v5 && !v10;
  v14 = GetDlgItem((HWND)a1[1], 1007);
  EnableWindow(v14, v13);
  SetDlgItemInt((HWND)a1[1], 1005, abs32(*(_DWORD *)(28LL * *(_QWORD *)(a2 + 56) + a1[3] + 20)), 1);
  memset(&v21[2], 0, 0xB0uLL);
  v15 = *a1;
  v16 = a1[3] + 28LL * *(_QWORD *)(a2 + 56);
  v21[0] = 184;
  v21[1] = 16;
  result = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v15 + 32LL))(v15, v16, v21);
  if ( result >= 0 )
  {
    v18 = ((v21[2] >> 1) & 1) == 0;
    v19 = GetDlgItem((HWND)a1[1], 1005);
    EnableWindow(v19, v18);
    v20 = GetDlgItem((HWND)a1[1], 1002);
    result = EnableWindow(v20, v18);
  }
  *((_DWORD *)a1 + 11) = v2;
  return result;
}
