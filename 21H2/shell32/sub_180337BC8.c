/*
 * XREFs of sub_180337BC8 @ 0x180337BC8
 * Callers:
 *     sub_180332A74 @ 0x180332A74 (sub_180332A74.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180337BC8(DirectUI::Element *a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, LPVOID *); // rbx
  int v5; // ebx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  pv = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 32LL);
  CoTaskMemFree(0LL);
  v5 = v4(a2, &pv);
  if ( v5 >= 0 )
  {
    v6 = StrToID(L"eltInterruptDescription");
    Descendent = DirectUI::Element::FindDescendent(a1, v6);
    v5 = DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v5;
}
