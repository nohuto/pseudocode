/*
 * XREFs of sub_1801E46F0 @ 0x1801E46F0
 * Callers:
 *     sub_180026198 @ 0x180026198 (sub_180026198.c)
 *     sub_1801E6078 @ 0x1801E6078 (sub_1801E6078.c)
 *     sub_18023340C @ 0x18023340C (sub_18023340C.c)
 *     sub_1802339D4 @ 0x1802339D4 (sub_1802339D4.c)
 *     sub_180234834 @ 0x180234834 (sub_180234834.c)
 *     sub_180238684 @ 0x180238684 (sub_180238684.c)
 *     sub_180238894 @ 0x180238894 (sub_180238894.c)
 *     sub_180239738 @ 0x180239738 (sub_180239738.c)
 *     sub_18023A7F0 @ 0x18023A7F0 (sub_18023A7F0.c)
 *     sub_180265D28 @ 0x180265D28 (sub_180265D28.c)
 *     sub_180312EE0 @ 0x180312EE0 (sub_180312EE0.c)
 *     sub_180354B38 @ 0x180354B38 (sub_180354B38.c)
 *     sub_180460248 @ 0x180460248 (sub_180460248.c)
 *     sub_180482514 @ 0x180482514 (sub_180482514.c)
 *     sub_1804B16CC @ 0x1804B16CC (sub_1804B16CC.c)
 *     sub_1805447E0 @ 0x1805447E0 (sub_1805447E0.c)
 *     sub_180545458 @ 0x180545458 (sub_180545458.c)
 *     sub_180545740 @ 0x180545740 (sub_180545740.c)
 *     sub_180545790 @ 0x180545790 (sub_180545790.c)
 *     sub_1805462BC @ 0x1805462BC (sub_1805462BC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E46F0(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        __int64 a2,
        _DWORD *a3,
        __int64 a4)
{
  int v7; // ebp
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  v7 = (**a1)(a1, &unk_180627B00, &v9);
  if ( v7 < 0 )
  {
    if ( a2 )
    {
      *(_OWORD *)a2 = 0LL;
      *(_DWORD *)(a2 + 16) = 0;
    }
    if ( a3 )
      *a3 = 0;
    if ( a4 )
    {
      *(_OWORD *)a4 = 0LL;
      *(_QWORD *)(a4 + 16) = 0LL;
    }
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *, __int64))(*(_QWORD *)v9 + 128LL))(v9, a2, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
