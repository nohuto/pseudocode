/*
 * XREFs of sub_1800C01AC @ 0x1800C01AC
 * Callers:
 *     sub_18004D250 @ 0x18004D250 (sub_18004D250.c)
 *     sub_180076200 @ 0x180076200 (sub_180076200.c)
 *     sub_1800763C8 @ 0x1800763C8 (sub_1800763C8.c)
 *     sub_18007AF3C @ 0x18007AF3C (sub_18007AF3C.c)
 *     sub_1800C0220 @ 0x1800C0220 (sub_1800C0220.c)
 *     sub_1800C04B0 @ 0x1800C04B0 (sub_1800C04B0.c)
 *     sub_1800C5A2C @ 0x1800C5A2C (sub_1800C5A2C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18007B2E4 @ 0x18007B2E4 (sub_18007B2E4.c)
 *     sub_1800BF8DC @ 0x1800BF8DC (sub_1800BF8DC.c)
 *     sub_1800C2658 @ 0x1800C2658 (sub_1800C2658.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18045091C @ 0x18045091C (sub_18045091C.c)
 *     sub_180451A90 @ 0x180451A90 (sub_180451A90.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800C01AC(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  unsigned int v4; // esi
  HWND hWnd; // [rsp+30h] [rbp-48h] BYREF
  int v6; // [rsp+38h] [rbp-40h] BYREF
  __int64 v7; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v8[20]; // [rsp+48h] [rbp-30h] BYREF

  if ( *(_QWORD *)(a1 + 912)
    && *(_QWORD *)(a1 + 152)
    && *(_QWORD *)(a1 + 1048)
    && (*(_BYTE *)(a1 + 1032) & 0x20) == 0
    && (*(_DWORD *)(a1 + 888) & 0x100) == 0 )
  {
    sub_1800BF8DC(a1, 0);
    sub_180451A90(a1);
    if ( *(_DWORD *)(a1 + 1036) == 4 || (*(_BYTE *)(a1 + 1032) & 1) != 0 || (*(_DWORD *)(a1 + 888) & 0x200) != 0 )
    {
      v7 = 0LL;
      if ( (int)sub_1800C2658(a1, &v7, v2, v3) >= 0
        && (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v7 + 120LL))(v7, 1LL, v8) >= 0
        && (*(int (__fastcall **)(_QWORD, __int64, _BYTE *, int *))(**(_QWORD **)(a1 + 1048) + 216LL))(
             *(_QWORD *)(a1 + 1048),
             1LL,
             v8,
             &v6) >= 0 )
      {
        v4 = sub_18007B2E4(a1, v6);
        if ( v4 != -1 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 912) + 224LL))(*(_QWORD *)(a1 + 912), v4);
          if ( (*(int (__fastcall **)(_QWORD, HWND *))(**(_QWORD **)(a1 + 912) + 520LL))(*(_QWORD *)(a1 + 912), &hWnd) >= 0 )
            sub_18045091C(hWnd);
        }
      }
      sub_1800056F0(&v7);
    }
    sub_1800BF8DC(a1, 1);
  }
}
