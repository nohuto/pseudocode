/*
 * XREFs of sub_18056E2C0 @ 0x18056E2C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006ED0 @ 0x180006ED0 (sub_180006ED0.c)
 *     sub_180006F34 @ 0x180006F34 (sub_180006F34.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180588EB0 @ 0x180588EB0 (sub_180588EB0.c)
 */

__int64 __fastcall sub_18056E2C0(__int64 a1, IUnknown *a2, int a3, int a4, __int64 a5)
{
  bool v9; // zf
  __int64 v10; // rcx
  _DWORD *v12; // [rsp+40h] [rbp-58h] BYREF
  STGMEDIUM v13; // [rsp+48h] [rbp-50h] BYREF

  *(_DWORD *)(*(_QWORD *)(a1 + 400) + 336LL) |= 0x1000u;
  IUnknown_QueryServiceExec(
    -(__int64)(*(_QWORD *)(a1 + 400) != 0LL) & (*(_QWORD *)(a1 + 400) + 40LL),
    &qword_180677510,
    &stru_18061A678,
    8LL,
    0,
    0LL,
    0LL);
  v9 = (*(_DWORD *)(a1 + 352) & 0x200000) == 0;
  memset(&v13, 0, sizeof(v13));
  if ( !v9 && (int)sub_180006F34((__int64)a2, (__int64)&v13, (__int64)&v12) >= 0 )
  {
    if ( *v12 > 1u )
      IUnknown_Set((IUnknown **)(a1 + 544), a2);
    sub_180006ED0(v10, &v13);
  }
  return sub_180588EB0(a1, (_DWORD)a2, a3, a4, a5);
}
