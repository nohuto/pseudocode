/*
 * XREFs of sub_18058F160 @ 0x18058F160
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18058F160(__int64 a1, const WCHAR *a2, unsigned int a3, __int64 a4)
{
  HRESULT v8; // ebx
  void *ppv[7]; // [rsp+30h] [rbp-38h] BYREF

  ppv[0] = 0LL;
  sub_18001757C((__int64 *)ppv);
  v8 = SHCreateItemFromParsingName(a2, 0LL, &stru_18061F1E8, ppv);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, __int64))(*(_QWORD *)a1 + 24LL))(a1, ppv[0], a3, a4);
  sub_18001757C((__int64 *)ppv);
  return (unsigned int)v8;
}
