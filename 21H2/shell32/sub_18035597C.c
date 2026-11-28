/*
 * XREFs of sub_18035597C @ 0x18035597C
 * Callers:
 *     sub_180355ABC @ 0x180355ABC (sub_180355ABC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803539B8 @ 0x1803539B8 (sub_1803539B8.c)
 *     sub_180353DF4 @ 0x180353DF4 (sub_180353DF4.c)
 *     sub_180357834 @ 0x180357834 (sub_180357834.c)
 *     sub_180357AD0 @ 0x180357AD0 (sub_180357AD0.c)
 */

__int64 __fastcall sub_18035597C(__int64 a1, int a2)
{
  _DWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v6[2]; // [rsp+28h] [rbp-20h] BYREF

  *(_BYTE *)(a1 + 704) |= 2u;
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 400) + 144LL))(*(_QWORD *)(a1 + 400), 0LL);
  if ( a2 )
  {
    sub_180353DF4(a1, (LPARAM)v5);
    if ( v5[1] == v5[0] )
    {
      v6[0] = v5[0];
      v6[1] = v5[0] + 1;
      sub_180357834(a1, v6);
    }
    sub_1803539B8(a1);
  }
  else
  {
    sub_180357AD0(a1);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 400) + 152LL))(*(_QWORD *)(a1 + 400), 0LL);
  *(_BYTE *)(a1 + 704) &= ~2u;
  return 0LL;
}
