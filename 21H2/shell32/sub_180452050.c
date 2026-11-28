/*
 * XREFs of sub_180452050 @ 0x180452050
 * Callers:
 *     sub_1800C0B1C @ 0x1800C0B1C (sub_1800C0B1C.c)
 *     sub_1804521C4 @ 0x1804521C4 (sub_1804521C4.c)
 *     sub_180454344 @ 0x180454344 (sub_180454344.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18005AE94 @ 0x18005AE94 (sub_18005AE94.c)
 *     sub_1800C2658 @ 0x1800C2658 (sub_1800C2658.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180451C2C @ 0x180451C2C (sub_180451C2C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180452050(__int64 a1, unsigned int a2, tagPOINT *a3)
{
  WPARAM v4; // r15
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, __int64, _QWORD, _BYTE *); // rbx
  unsigned int v8; // eax
  LANGID ThreadUILanguage; // ax
  int v10; // eax
  LONG v11; // edx
  HWND hWnd; // [rsp+30h] [rbp-50h] BYREF
  tagPOINT Point; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-40h] BYREF
  LPARAM lParam[2]; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v16[24]; // [rsp+58h] [rbp-28h] BYREF

  v4 = a2;
  v6 = *(_QWORD *)(a1 + 1048);
  v7 = *(int (__fastcall **)(__int64, __int64, _QWORD, _BYTE *))(*(_QWORD *)v6 + 208LL);
  v8 = sub_180451C2C(a1, a2);
  if ( v7(v6, 1LL, v8, v16) >= 0
    && (*(int (__fastcall **)(_QWORD, HWND *))(**(_QWORD **)(a1 + 912) + 520LL))(*(_QWORD *)(a1 + 912), &hWnd) >= 0 )
  {
    SetFocus(hWnd);
    if ( a3 )
    {
      Point = *a3;
    }
    else
    {
      *(_OWORD *)lParam = 0LL;
      SendMessageW(hWnd, 0x1219u, v4, (LPARAM)lParam);
      ThreadUILanguage = GetThreadUILanguage();
      v10 = sub_18005AE94(ThreadUILanguage);
      v11 = lParam[0];
      if ( v10 )
        v11 = lParam[1];
      Point.x = v11;
      Point.y = HIDWORD(lParam[1]);
      ClientToScreen(hWnd, &Point);
    }
    v14 = 0LL;
    if ( (int)sub_1800C2658(a1, &v14) >= 0 )
      (*(void (__fastcall **)(__int64, __int64, _BYTE *, tagPOINT *))(*(_QWORD *)v14 + 64LL))(v14, 1LL, v16, &Point);
    sub_1800056F0(&v14);
  }
}
