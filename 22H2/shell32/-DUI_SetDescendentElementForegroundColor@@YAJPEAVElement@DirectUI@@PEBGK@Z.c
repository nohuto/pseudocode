/*
 * XREFs of ?DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z @ 0x18052FB2C
 * Callers:
 *     _lambda_8eb9f4b4ed431520798e88a9cdbe03e4_::operator() @ 0x18014F604 (_lambda_8eb9f4b4ed431520798e88a9cdbe03e4_--operator().c)
 *     _lambda_0c83303345758aed638ec4098cffc44e_::operator() @ 0x1804478D0 (_lambda_0c83303345758aed638ec4098cffc44e_--operator().c)
 *     _lambda_a3eb89d6ebf86fcc6c4a6456d9628d16_::operator() @ 0x18059BFC4 (_lambda_a3eb89d6ebf86fcc6c4a6456d9628d16_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DUI_SetDescendentElementForegroundColor(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  if ( !Descendent )
  {
    v7 = -2147023728;
    v8 = 819LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\lib\\duiutil.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 = DirectUI::Element::SetForegroundColor(Descendent, a3);
  if ( v7 < 0 )
  {
    v8 = 820LL;
    goto LABEL_3;
  }
  return 0LL;
}
