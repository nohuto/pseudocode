/*
 * XREFs of sub_1801FC6B0 @ 0x1801FC6B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801F2890 @ 0x1801F2890 (sub_1801F2890.c)
 *     sub_1801F477C @ 0x1801F477C (sub_1801F477C.c)
 */

__int64 __fastcall sub_1801FC6B0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v8[16]; // [rsp+38h] [rbp-20h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064ADD0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  v7 = 0LL;
  if ( *(_QWORD *)(a1 + 8) && (int)sub_180055CD8((__int64 *)(a1 + 8), &stru_180620D60, (LPVOID *)&v7, 1) >= 0 )
  {
    sub_1801F2890(*(_QWORD *)a1, v7, *(_DWORD *)(a1 + 16));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  sub_1801F477C((LPVOID)a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064C1A0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
