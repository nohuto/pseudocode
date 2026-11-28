/*
 * XREFs of sub_180429F44 @ 0x180429F44
 * Callers:
 *     sub_18042A4A0 @ 0x18042A4A0 (sub_18042A4A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180429354 @ 0x180429354 (sub_180429354.c)
 */

void __fastcall sub_180429F44(__int64 a1, __int64 a2, int a3)
{
  int X; // [rsp+40h] [rbp-28h] BYREF
  int Y; // [rsp+44h] [rbp-24h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]

  if ( !a3 && *(_QWORD *)(a1 + 120) )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)a1 + 176LL))(a1, *(_QWORD *)(a1 + 112), 0LL, &X);
    SetWindowPos(*(HWND *)(a1 + 120), 0LL, X, Y, v6 - X, v7 - Y, 0x14u);
  }
  if ( (*(_BYTE *)(a1 + 204) & 2) != 0 )
    sub_180429354((HWND *)a1);
}
