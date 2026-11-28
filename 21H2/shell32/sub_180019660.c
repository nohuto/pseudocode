/*
 * XREFs of sub_180019660 @ 0x180019660
 * Callers:
 *     sub_180153FF0 @ 0x180153FF0 (sub_180153FF0.c)
 *     sub_18033C820 @ 0x18033C820 (sub_18033C820.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180019660(__int64 a1, int a2, int a3)
{
  int v3; // edi
  unsigned int v5; // ebx
  __int16 v6; // di
  HWND v7; // rcx

  v3 = *(_DWORD *)(a1 + 80);
  v5 = a3 & a2 | v3 & ~a3;
  *(_DWORD *)(a1 + 80) = v5;
  v6 = v5 ^ v3;
  v7 = *(HWND *)(a1 + 48);
  if ( v7 )
  {
    if ( (v6 & 1) != 0 )
      ShowWindow(v7, (v5 & 1) != 0 ? 5 : 0);
    if ( (v6 & 0x6F2) != 0 )
      InvalidateRect(*(HWND *)(a1 + 48), 0LL, 1);
  }
  if ( (v6 & 2) != 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 64) + 216LL))(a1 - 64, (v5 >> 1) & 1);
  return 0LL;
}
