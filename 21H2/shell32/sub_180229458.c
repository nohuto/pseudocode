/*
 * XREFs of sub_180229458 @ 0x180229458
 * Callers:
 *     sub_180229E9C @ 0x180229E9C (sub_180229E9C.c)
 *     sub_18023E838 @ 0x18023E838 (sub_18023E838.c)
 *     sub_180270610 @ 0x180270610 (sub_180270610.c)
 *     sub_1804AE158 @ 0x1804AE158 (sub_1804AE158.c)
 *     sub_180539848 @ 0x180539848 (sub_180539848.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180229458(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v4; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  v4 = CoCreateInstance(&stru_180650C48, 0LL, 1u, &stru_180650C58, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, void *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           L"item",
           &unk_180650C68,
           &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, _QWORD *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             v7,
             &unk_180650B98,
             a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
