/*
 * XREFs of sub_1804299F0 @ 0x1804299F0
 * Callers:
 *     sub_18042A4A0 @ 0x18042A4A0 (sub_18042A4A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042A11C @ 0x18042A11C (sub_18042A11C.c)
 */

LRESULT __fastcall sub_1804299F0(__int64 a1, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rdi
  __int64 v6; // rsi
  void (__fastcall *v7)(__int64, bool); // rbx
  SHORT KeyState; // ax

  v5 = 0LL;
  if ( a4 == 9 )
  {
    v6 = *(_QWORD *)(a1 + 80);
    if ( v6 )
    {
      v7 = *(void (__fastcall **)(__int64, bool))(*(_QWORD *)v6 + 48LL);
      KeyState = GetKeyState(16);
      v7(v6, KeyState >= 0);
    }
  }
  else if ( a4 == 13 || a4 == 32 )
  {
    sub_18042A11C(a1, 4LL, 4LL);
  }
  else
  {
    return DefWindowProcW(a2, a3, a4, lParam);
  }
  return v5;
}
