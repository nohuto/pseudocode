/*
 * XREFs of sub_1800289D0 @ 0x1800289D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180028AF0 @ 0x180028AF0 (sub_180028AF0.c)
 *     sub_180028BD0 @ 0x180028BD0 (sub_180028BD0.c)
 *     sub_180028F50 @ 0x180028F50 (sub_180028F50.c)
 *     sub_1800DAA78 @ 0x1800DAA78 (sub_1800DAA78.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1800289D0(__int64 a1, DirectUI::Element *a2, __int64 a3, unsigned int a4)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v10; // rax
  struct DirectUI::Value *v11; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned __int8)sub_1800DAA78(a3, a4, DirectUI::Element::ExtentProp) )
  {
    v11 = 0LL;
    *(struct tagSIZE *)(a1 + 28) = *DirectUI::Element::GetExtent(a2, &v11);
    v7 = sub_180028F50(v6, *(unsigned int *)(a1 + 40));
    v8 = StrToID(v7);
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 240), v8);
    v10 = sub_180028BD0(Descendent);
    if ( *(_QWORD *)(a1 + 28) && v10 )
      sub_180028AF0(v10, *(_QWORD *)(a1 + 28));
    if ( v11 )
      DirectUI::Value::Release(v11);
  }
}
