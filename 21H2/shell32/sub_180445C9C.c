/*
 * XREFs of sub_180445C9C @ 0x180445C9C
 * Callers:
 *     sub_180446270 @ 0x180446270 (sub_180446270.c)
 * Callees:
 *     sub_180030C8C @ 0x180030C8C (sub_180030C8C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180445ED4 @ 0x180445ED4 (sub_180445ED4.c)
 */

__int64 __fastcall sub_180445C9C(IUnknown **a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v6; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  result = sub_180030C8C(a1[27], a2, &v8);
  if ( (int)result >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v8 + 40LL))(v8, 2147581953LL, &pv) >= 0 )
    {
      v4 = StrToID(L"removepcLink");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v4);
      if ( Descendent )
        sub_180445ED4(v6, Descendent, 35207LL, pv);
      CoTaskMemFree(pv);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return result;
}
