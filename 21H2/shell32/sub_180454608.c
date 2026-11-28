/*
 * XREFs of sub_180454608 @ 0x180454608
 * Callers:
 *     sub_1800C04B0 @ 0x1800C04B0 (sub_1800C04B0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800BE038 @ 0x1800BE038 (sub_1800BE038.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180454608(__int64 a1)
{
  int (__fastcall ***v2)(_QWORD, void *, __int64 *); // rcx
  int (__fastcall ***v3)(_QWORD, void *, __int64 *); // rcx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  sub_1800BE038(*(IUnknown **)(a1 + 8), (__int64)L"ViewScroll", 1u, 1u);
  *(_DWORD *)(a1 + 888) &= ~0x400u;
  v2 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 936);
  if ( v2 )
  {
    v4 = 0LL;
    if ( (**v2)(v2, &unk_180621100, &v4) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 136LL))(v4, 0LL);
    sub_1800056F0(&v4);
  }
  v3 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 952);
  if ( v3 )
  {
    v4 = 0LL;
    if ( (**v3)(v3, &unk_180628148, &v4) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 80LL))(v4, 0LL);
    sub_1800056F0(&v4);
  }
  if ( (*(_DWORD *)(a1 + 888) & 0x800) != 0 )
    InvalidateRect(*(HWND *)(a1 + 872), 0LL, 0);
}
