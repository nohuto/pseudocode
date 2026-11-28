/*
 * XREFs of sub_1800D68F4 @ 0x1800D68F4
 * Callers:
 *     sub_1800CD980 @ 0x1800CD980 (sub_1800CD980.c)
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800D68F4(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  HWND v4; // rcx

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 840);
  if ( v3 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 18LL, 0LL, 0LL);
  if ( *(_QWORD *)(a1 + 1216) && (*(_DWORD *)(a1 + 800) & 0x40000) != 0 )
  {
    v4 = *(HWND *)(a1 + 640);
    if ( v4 )
      SetFocus(v4);
    LOBYTE(v2) = GetKeyState(16) >= 0;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 1216) + 88LL))(*(_QWORD *)(a1 + 1216), v2);
  }
}
