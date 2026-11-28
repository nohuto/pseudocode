/*
 * XREFs of sub_180222F38 @ 0x180222F38
 * Callers:
 *     sub_18021BF98 @ 0x18021BF98 (sub_18021BF98.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180209844 @ 0x180209844 (sub_180209844.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180222F38(__int64 a1, __int64 a2, const WCHAR *a3)
{
  unsigned int v6; // edi
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF

  v6 = -2147023673;
  if ( *a3 )
  {
    v8 = 0LL;
    (***(void (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1232))(*(_QWORD *)(a1 + 1232), &unk_180621100, &v8);
    if ( v8 && (sub_1800769C8(*(_QWORD *)(a1 + 1304)) & 0x80000) == 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 120LL))(v8, 1LL);
    v6 = sub_180209844(a2, *(_QWORD *)(a1 + 584), a3);
    if ( v8 && (sub_1800769C8(*(_QWORD *)(a1 + 1304)) & 0x80000) == 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 120LL))(v8, 0LL);
    sub_1800056F0(&v8);
  }
  return v6;
}
