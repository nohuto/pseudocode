/*
 * XREFs of sub_1804D07C0 @ 0x1804D07C0
 * Callers:
 *     sub_1804D0554 @ 0x1804D0554 (sub_1804D0554.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1804D07C0(__int64 a1, __int64 a2)
{
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, 2147844096LL, &pv) >= 0 )
  {
    if ( (int)SHCORE_189(&unk_180656C90, a1 + 128) >= 0 )
      (*(void (__fastcall **)(_QWORD, LPVOID, _QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 32LL))(
        *(_QWORD *)(a1 + 128),
        pv,
        0LL,
        0LL);
    CoTaskMemFree(pv);
  }
}
