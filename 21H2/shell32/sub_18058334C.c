/*
 * XREFs of sub_18058334C @ 0x18058334C
 * Callers:
 *     sub_180437990 @ 0x180437990 (sub_180437990.c)
 *     sub_180445580 @ 0x180445580 (sub_180445580.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180583418 @ 0x180583418 (sub_180583418.c)
 */

__int64 __fastcall sub_18058334C(DirectUI::Element *a1)
{
  unsigned int v2; // edi
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  _BYTE v10[40]; // [rsp+30h] [rbp-28h] BYREF

  v2 = -2147467259;
  v3 = StrToID(L"FocusIndicator");
  Descendent = DirectUI::Element::FindDescendent(a1, v3);
  if ( Descendent )
  {
    v5 = sub_180583418(Descendent);
    v6 = DirectUI::Element::FindDescendent(a1, v5);
    v7 = (__int64)v6;
    if ( v6 )
    {
      DirectUI::NavReference::Init((DirectUI::NavReference *)v10, v6, 0LL);
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *, int))(*(_QWORD *)v7 + 152LL))(
             v7,
             0LL,
             3LL,
             v10,
             3);
      if ( v8 )
        v7 = v8;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 168LL))(v7);
      return 0;
    }
  }
  return v2;
}
