/*
 * XREFs of sub_180437990 @ 0x180437990
 * Callers:
 *     sub_1800EC274 @ 0x1800EC274 (sub_1800EC274.c)
 *     sub_180110200 @ 0x180110200 (sub_180110200.c)
 *     sub_1804366E0 @ 0x1804366E0 (sub_1804366E0.c)
 *     sub_180436EA0 @ 0x180436EA0 (sub_180436EA0.c)
 *     sub_1804376AC @ 0x1804376AC (sub_1804376AC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18058334C @ 0x18058334C (sub_18058334C.c)
 */

__int64 __fastcall sub_180437990(DirectUI::Element *a1)
{
  unsigned int v1; // ebx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax

  v1 = 0;
  if ( *((_BYTE *)a1 + 298) )
  {
    v3 = StrToID(L"name");
    Descendent = DirectUI::Element::FindDescendent(a1, v3);
    if ( Descendent )
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
    else
      return (unsigned int)-2147467259;
  }
  else
  {
    return (unsigned int)sub_18058334C();
  }
  return v1;
}
