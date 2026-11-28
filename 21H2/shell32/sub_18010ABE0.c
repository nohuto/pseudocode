/*
 * XREFs of sub_18010ABE0 @ 0x18010ABE0
 * Callers:
 *     sub_180073FA0 @ 0x180073FA0 (sub_180073FA0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_18006950C @ 0x18006950C (sub_18006950C.c)
 *     sub_18006AE28 @ 0x18006AE28 (sub_18006AE28.c)
 *     sub_1800D2944 @ 0x1800D2944 (sub_1800D2944.c)
 *     sub_1800D3554 @ 0x1800D3554 (sub_1800D3554.c)
 *     sub_18010AD10 @ 0x18010AD10 (sub_18010AD10.c)
 *     sub_18010AE00 @ 0x18010AE00 (sub_18010AE00.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010ABE0(__int64 a1)
{
  __int64 v1; // rdi
  void *v3; // rcx
  __int64 v4; // rcx
  HWND v5; // rcx

  v1 = a1 - 16;
  sub_1800D3554((_QWORD *)(a1 - 16));
  v3 = *(void **)(a1 + 208);
  if ( v3 )
  {
    sub_180048D20(v3, (unsigned int (__fastcall *)(__int64, __int64))sub_18006E3F0, 0LL);
    *(_QWORD *)(a1 + 208) = 0LL;
  }
  sub_1800D2944(v1);
  sub_18006950C(v1, 0);
  sub_180034C18((__int64 *)(a1 + 112));
  v4 = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(a1 + 80) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  sub_180035558((__int64 *)(a1 + 224));
  sub_180034C18((__int64 *)(a1 + 256));
  sub_180034C18((__int64 *)(a1 + 304));
  DestroyWindow(*(HWND *)(a1 + 72));
  *(_QWORD *)(a1 + 72) = 0LL;
  sub_18006AE28(v1, 0LL);
  if ( *(int *)(a1 + 96) >= 0 )
  {
    sub_18010AE00();
    sub_18010AD10();
    *(_DWORD *)(a1 + 96) = -2147467259;
  }
  IUnknown_SetSite(*(IUnknown **)(a1 + 88), 0LL);
  v5 = *(HWND *)(a1 + 120);
  if ( v5 )
  {
    SetWindowPos(v5, 0LL, 0, 0, 0, 0, 0x56u);
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  return 0LL;
}
