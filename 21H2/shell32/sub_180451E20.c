/*
 * XREFs of sub_180451E20 @ 0x180451E20
 * Callers:
 *     sub_180453478 @ 0x180453478 (sub_180453478.c)
 *     sub_180454734 @ 0x180454734 (sub_180454734.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800C268C @ 0x1800C268C (sub_1800C268C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18044D9B8 @ 0x18044D9B8 (sub_18044D9B8.c)
 *     sub_180455380 @ 0x180455380 (sub_180455380.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180451E20(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 8) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v6 = sub_1800C268C(
         *(_QWORD *)(a3 + 8),
         (a1 + 96) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64),
         *(_QWORD *)(a1 + 864),
         (_DWORD *)(a3 + 16));
  if ( v6 < 0 )
    goto LABEL_5;
  v8 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 1048) + 264LL))(
         *(_QWORD *)(a1 + 1048),
         &unk_1806210F0,
         &v8);
  if ( v6 >= 0 )
    v6 = sub_18044D9B8(a1, a2, v8, *(_QWORD *)(a1 + 864), (__int64 *)a3);
  sub_1800056F0(&v8);
  if ( v6 < 0 )
LABEL_5:
    sub_180455380(a3, 0LL);
  return (unsigned int)v6;
}
