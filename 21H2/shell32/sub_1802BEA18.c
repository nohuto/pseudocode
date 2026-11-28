/*
 * XREFs of sub_1802BEA18 @ 0x1802BEA18
 * Callers:
 *     sub_1802BE478 @ 0x1802BE478 (sub_1802BE478.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E93AC @ 0x1801E93AC (sub_1801E93AC.c)
 *     sub_18057988C @ 0x18057988C (sub_18057988C.c)
 *     sub_180579CD0 @ 0x180579CD0 (sub_180579CD0.c)
 *     sub_180579F20 @ 0x180579F20 (sub_180579F20.c)
 *     sub_18057A114 @ 0x18057A114 (sub_18057A114.c)
 */

// Hidden C++ exception states: #wind=13
_QWORD *__fastcall sub_1802BEA18(_QWORD *a1)
{
  signed int v2; // edi
  __int64 v3; // rcx
  int v4; // esi
  __int64 v5; // rcx
  char v6; // si
  int v7; // r14d
  _BYTE v9[8]; // [rsp+20h] [rbp-30h] BYREF
  void *v10[2]; // [rsp+28h] [rbp-28h] BYREF
  HWND hWnd; // [rsp+38h] [rbp-18h] BYREF

  v10[1] = a1;
  sub_1800AD340(a1 + 4);
  a1[9] = 1LL;
  *a1 = &off_1805DAB50;
  a1[1] = off_1805DABB8;
  a1[2] = off_1805DABD8;
  a1[3] = off_1805DAC38;
  a1[4] = off_1805DAC60;
  v2 = 0;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *a1 = &off_1805CA340;
  a1[1] = off_1805CA3A8;
  a1[2] = off_1805CA3C8;
  a1[3] = off_1805CA428;
  a1[4] = off_1805CA450;
  a1[10] = 0LL;
  a1[11] = 0LL;
  *((_DWORD *)a1 + 24) = 0;
  *(_OWORD *)((char *)a1 + 100) = 0LL;
  *(_QWORD *)((char *)a1 + 116) = 0LL;
  *((_BYTE *)a1 + 124) = 0;
  a1[16] = 0LL;
  a1[17] = 0LL;
  hWnd = 0LL;
  v10[0] = 0LL;
  sub_18001757C((__int64 *)v10);
  v4 = sub_180579F20(v3, v10);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)v10[0] + 24LL))(v10[0], &hWnd);
  sub_18001757C((__int64 *)v10);
  *((_DWORD *)a1 + 29) = v4;
  if ( v4 == -2147023728 || v4 == -2147221163 )
  {
    v6 = 0;
    v9[0] = 0;
    v10[0] = 0LL;
    v7 = sub_18057988C(v5, 0LL, v10);
    if ( v7 >= 0 )
    {
      v7 = sub_180579CD0(v10[0], v9);
      v6 = v9[0];
    }
    sub_1801E93AC(v10);
    if ( v7 >= 0 && !v6 )
      *((_DWORD *)a1 + 29) = sub_18057A114(&hWnd);
  }
  if ( *((int *)a1 + 29) >= 0 )
  {
    if ( !GetWindowRect(hWnd, (LPRECT)((char *)a1 + 100)) )
      v2 = sub_1800B4744();
    *((_DWORD *)a1 + 29) = v2;
  }
  return a1;
}
