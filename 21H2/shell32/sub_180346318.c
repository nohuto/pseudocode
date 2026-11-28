/*
 * XREFs of sub_180346318 @ 0x180346318
 * Callers:
 *     sub_180344B10 @ 0x180344B10 (sub_180344B10.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023732C @ 0x18023732C (sub_18023732C.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180346318(__int64 a1, __int64 a2, __int64 a3)
{
  HCURSOR CursorW; // rax
  HCURSOR v6; // rbx
  __int64 v7; // r8
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF

  v9 = 0LL;
  if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a3, &stru_18061F048, &v9) >= 0 )
  {
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    v6 = SetCursor(CursorW);
    v8 = 0LL;
    if ( (int)sub_18023732C(a2, 0x4000340u, v7, (__int64)&v8) >= 0
      && (*(int (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 144) + 96LL))(
           *(_QWORD *)(a1 + 144),
           v9,
           v8) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 168LL))(v8);
    }
    SetCursor(v6);
    sub_1800056F0(&v8);
  }
  sub_180006170(&v9);
}
