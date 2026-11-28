/*
 * XREFs of sub_180445F48 @ 0x180445F48
 * Callers:
 *     sub_1804454C0 @ 0x1804454C0 (sub_1804454C0.c)
 * Callees:
 *     sub_180030C8C @ 0x180030C8C (sub_180030C8C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180445A08 @ 0x180445A08 (sub_180445A08.c)
 */

__int64 __fastcall sub_180445F48(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  __int64 v5; // [rsp+48h] [rbp-20h] BYREF

  result = sub_180030C8C(*(IUnknown **)(a1 + 216), a2, &v5);
  if ( (int)result >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v5 + 40LL))(v5, 2147581953LL, &pv) >= 0 )
    {
      if ( (unsigned int)SHCORE_162(sub_180446130, pv, 0LL, 0LL, 0LL, 0LL, 16) )
      {
        pv = 0LL;
        sub_180445A08((DirectUI::Element *)a1, 0);
        SetTimer(*(HWND *)(a1 + 280), 1uLL, 1000 * *(_DWORD *)(a1 + 312), 0LL);
      }
      CoTaskMemFree(pv);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return result;
}
