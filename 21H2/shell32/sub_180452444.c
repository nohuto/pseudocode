/*
 * XREFs of sub_180452444 @ 0x180452444
 * Callers:
 *     sub_1800C04B0 @ 0x1800C04B0 (sub_1800C04B0.c)
 *     sub_180454344 @ 0x180454344 (sub_180454344.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800C2658 @ 0x1800C2658 (sub_1800C2658.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180451C2C @ 0x180451C2C (sub_180451C2C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180452444(__int64 a1, tagPOINT *a2)
{
  int v4; // eax
  __int64 v5; // rdi
  void (__fastcall *v6)(__int64, __int64, _QWORD, __int128 *); // rbx
  unsigned int v7; // eax
  __int64 v8; // rax
  HWND hWnd; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v10; // [rsp+38h] [rbp-48h] BYREF
  tagPOINT Point[2]; // [rsp+40h] [rbp-40h] BYREF
  int v12; // [rsp+50h] [rbp-30h]
  __int128 v13; // [rsp+60h] [rbp-20h] BYREF
  int v14; // [rsp+70h] [rbp-10h]

  SendMessageW(*(HWND *)(a1 + 872), 0x10B3u, 0LL, 0LL);
  v13 = *(_OWORD *)&xmmword_180622258;
  v14 = 0;
  if ( (*(int (__fastcall **)(_QWORD, HWND *))(**(_QWORD **)(a1 + 912) + 520LL))(*(_QWORD *)(a1 + 912), &hWnd) >= 0 )
  {
    *(_QWORD *)&Point[0].y = 0LL;
    Point[1].y = 0;
    Point[0] = *a2;
    if ( ScreenToClient(hWnd, Point) )
    {
      v4 = SendMessageW(hWnd, 0x1206u, 0LL, (LPARAM)Point);
      if ( v4 != -1 )
      {
        v5 = *(_QWORD *)(a1 + 1048);
        v6 = *(void (__fastcall **)(__int64, __int64, _QWORD, __int128 *))(*(_QWORD *)v5 + 208LL);
        v7 = sub_180451C2C(a1, v4);
        v6(v5, 1LL, v7, &v13);
      }
    }
  }
  v10 = 0LL;
  if ( (int)sub_1800C2658(a1, &v10) >= 0 )
  {
    v8 = *v10;
    *(_OWORD *)&Point[0].x = v13;
    v12 = v14;
    (*(void (__fastcall **)(__int64 *, tagPOINT *, tagPOINT *))(v8 + 88))(v10, Point, a2);
  }
  sub_1800056F0((__int64 *)&v10);
}
