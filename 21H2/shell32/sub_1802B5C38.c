/*
 * XREFs of sub_1802B5C38 @ 0x1802B5C38
 * Callers:
 *     sub_1802B577C @ 0x1802B577C (sub_1802B577C.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B489C @ 0x1802B489C (sub_1802B489C.c)
 *     sub_1802B506C @ 0x1802B506C (sub_1802B506C.c)
 *     sub_1802B5B1C @ 0x1802B5B1C (sub_1802B5B1C.c)
 */

__int64 __fastcall sub_1802B5C38(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v5; // rsi
  int v6; // eax
  int v7; // ebx
  __int64 v8; // r9
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = sub_180049680(*(int **)(a1 + 160), a2);
  v6 = sub_1802B5B1C(a1);
  v7 = sub_1802B506C(v5, v6);
  if ( v7 >= 0 )
  {
    v7 = sub_1802B489C(v5, *(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 136), v8, &v10);
    if ( v7 >= 0 )
    {
      v7 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v10)(v10, &stru_18061F1D8, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)v7;
}
