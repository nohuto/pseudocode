/*
 * XREFs of sub_180324504 @ 0x180324504
 * Callers:
 *     sub_180324B20 @ 0x180324B20 (sub_180324B20.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18032493C @ 0x18032493C (sub_18032493C.c)
 *     sub_18032BF10 @ 0x18032BF10 (sub_18032BF10.c)
 *     sub_18032F72C @ 0x18032F72C (sub_18032F72C.c)
 *     sub_180334194 @ 0x180334194 (sub_180334194.c)
 *     sub_180531068 @ 0x180531068 (sub_180531068.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180324504(__int64 a1)
{
  void *v2; // rdi
  HWND HWND; // rax
  HWND v4; // rax
  HWND v5; // rax
  LPVOID *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx

  *(_QWORD *)a1 = &off_1805DE940;
  *(_QWORD *)(a1 + 48) = off_1805DE910;
  *(_QWORD *)(a1 + 56) = off_1805DE8F0;
  *(_QWORD *)(a1 + 64) = off_1805DE8C8;
  *(_QWORD *)(a1 + 72) = off_1805DE8A0;
  *(_QWORD *)(a1 + 80) = off_1805DE870;
  *(_QWORD *)(a1 + 88) = &off_1805DE868;
  *(_QWORD *)(a1 + 104) = off_1805DE800;
  *(_QWORD *)(a1 + 112) = off_1805DE7D0;
  v2 = *(void **)(a1 + 248);
  if ( v2 )
  {
    sub_180334194(*(_QWORD *)(a1 + 248));
    sub_18011498C(v2);
  }
  *(_QWORD *)(a1 + 248) = 0LL;
  sub_18032F72C(a1);
  sub_18032BF10(a1 + 144);
  sub_18032BF10(a1 + 176);
  HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
  if ( IsWindow(HWND) )
  {
    v4 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
    WTSUnRegisterSessionNotification(v4);
    v5 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
    DestroyWindow(v5);
  }
  if ( *(int *)(a1 + 132) >= 0 )
  {
    CvUninitialize();
    *(_DWORD *)(a1 + 132) = -2147467259;
  }
  v6 = *(LPVOID **)(a1 + 208);
  if ( v6 )
  {
    sub_1800C5110(v6);
    *(_QWORD *)(a1 + 208) = 0LL;
  }
  v7 = *(_QWORD *)(a1 + 368);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  v8 = *(_QWORD *)(a1 + 360);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  v9 = *(_QWORD *)(a1 + 352);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  sub_1800056F0((__int64 *)(a1 + 344));
  v10 = *(_QWORD *)(a1 + 224);
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  sub_18032BF10(a1 + 176);
  sub_18032BF10(a1 + 144);
  sub_18032493C(a1 + 88);
  DirectUI::NativeHWNDHost::~NativeHWNDHost((DirectUI::NativeHWNDHost *)a1);
  if ( *(int *)(a1 + 120) >= 0 )
  {
    sub_180531068(&stru_1806FF400);
    *(_DWORD *)(a1 + 120) = -2147024875;
  }
}
