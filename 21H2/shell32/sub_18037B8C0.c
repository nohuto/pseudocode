/*
 * XREFs of sub_18037B8C0 @ 0x18037B8C0
 * Callers:
 *     sub_1800609A0 @ 0x1800609A0 (sub_1800609A0.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18037A424 @ 0x18037A424 (sub_18037A424.c)
 *     sub_18037B9AC @ 0x18037B9AC (sub_18037B9AC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18037B8C0(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // edi
  int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // r8
  HWND hWnd[2]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v10[16]; // [rsp+40h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064A7E0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)hWnd);
  hWnd[0] = 0LL;
  v3 = sub_18037A424((__int64 *)hWnd);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 278;
LABEL_7:
    sub_1800D1940((int)retaddr, v5, (int)"shell\\shell32\\reminder.cpp", v3);
    goto LABEL_11;
  }
  v3 = sub_18037B9AC(hWnd[0]);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 281;
    goto LABEL_7;
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v6, &stru_18064A0D0, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  v4 = 0;
LABEL_11:
  if ( hWnd[0] )
    DestroyWindow(hWnd[0]);
  return v4;
}
