/*
 * XREFs of sub_1805974D8 @ 0x1805974D8
 * Callers:
 *     sub_1802B0CA4 @ 0x1802B0CA4 (sub_1802B0CA4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180597468 @ 0x180597468 (sub_180597468.c)
 */

bool __fastcall sub_1805974D8(__int64 a1)
{
  bool v2; // bl
  void *ppv[2]; // [rsp+30h] [rbp-28h] BYREF
  CLSID clsid; // [rsp+40h] [rbp-18h] BYREF

  v2 = 0;
  ppv[0] = 0LL;
  clsid = (CLSID)xmmword_180620FB8;
  sub_18001757C((__int64 *)ppv);
  if ( AssocCreate(&clsid, &stru_180620E20, ppv) >= 0
    && (*(int (__fastcall **)(void *, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
         ppv[0],
         2048LL,
         a1,
         0LL,
         0LL) >= 0 )
  {
    v2 = sub_180597468((int (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv[0]);
  }
  sub_18001757C((__int64 *)ppv);
  return v2;
}
