/*
 * XREFs of sub_18043994C @ 0x18043994C
 * Callers:
 *     sub_180439480 @ 0x180439480 (sub_180439480.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18043994C(IUnknown **a1, IUnknown *a2)
{
  _QWORD *v2; // rdi
  int v4; // ebx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-20h] BYREF

  v2 = a1 + 27;
  IUnknown_Set(a1 + 27, a2);
  v4 = (*(__int64 (__fastcall **)(_QWORD, IUnknown **, _BYTE *))(*(_QWORD *)*v2 + 24LL))(*v2, a1 + 25, v11);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(*(_QWORD *)*v2 + 32LL))(*v2, &pv);
    if ( v4 >= 0 )
    {
      v5 = StrToID(L"Message");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v5);
      DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
      v7 = StrToID(L"InfoBarRoot");
      v8 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v7);
      DirectUI::Element::SetAccName(v8, (const unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v4;
}
