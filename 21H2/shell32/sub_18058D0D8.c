/*
 * XREFs of sub_18058D0D8 @ 0x18058D0D8
 * Callers:
 *     sub_18058BA40 @ 0x18058BA40 (sub_18058BA40.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18058D058 @ 0x18058D058 (sub_18058D058.c)
 */

char __fastcall sub_18058D0D8(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  bool v1; // bl
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( (**a1)(a1, &stru_18061F1E8, &v4) < 0 )
    return 1;
  if ( (*(int (__fastcall **)(__int64, __int128 *, LPVOID *))(*(_QWORD *)v4 + 136LL))(v4, &xmmword_180637808, &pv) >= 0 )
  {
    v1 = sub_18058D058((LPCWCH)pv);
    CoTaskMemFree(pv);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v1;
}
