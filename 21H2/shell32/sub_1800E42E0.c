/*
 * XREFs of sub_1800E42E0 @ 0x1800E42E0
 * Callers:
 *     sub_1800E1D8C @ 0x1800E1D8C (sub_1800E1D8C.c)
 *     sub_1800E3FE8 @ 0x1800E3FE8 (sub_1800E3FE8.c)
 * Callees:
 *     sub_1800E43CC @ 0x1800E43CC (sub_1800E43CC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

LRESULT __fastcall sub_1800E42E0(__int64 a1)
{
  HWND v2; // rcx
  LRESULT result; // rax
  HWND v4; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-78h] BYREF
  int v6; // [rsp+2Ch] [rbp-6Ch]
  int v7; // [rsp+30h] [rbp-68h]

  sub_1800E43CC(a1, *(_QWORD *)(a1 + 1128));
  AcquireSRWLockExclusive(&stru_180704C40);
  if ( hhk )
  {
    UnhookWindowsHookEx(hhk);
    hhk = 0LL;
  }
  ReleaseSRWLockExclusive(&stru_180704C40);
  v2 = *(HWND *)(a1 + 1288);
  hWnd = 0LL;
  result = SendMessageW(v2, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
  if ( (_DWORD)result )
  {
    v6 = 0;
    v4 = *(HWND *)(a1 + 1288);
    v7 = 15;
    return SendMessageW(v4, 0x102Bu, (int)result, (LPARAM)&lParam);
  }
  return result;
}
