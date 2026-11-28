/*
 * XREFs of sub_1800EDAD0 @ 0x1800EDAD0
 * Callers:
 *     sub_1800ED8CC @ 0x1800ED8CC (sub_1800ED8CC.c)
 * Callees:
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     sub_1800EDBD8 @ 0x1800EDBD8 (sub_1800EDBD8.c)
 *     sub_1800EE624 @ 0x1800EE624 (sub_1800EE624.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800EDAD0(DirectUI::Element *a1, __int64 a2, struct DirectUI::Element *a3)
{
  int v5; // ebx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rbp
  __int64 Children; // rax
  int v10; // eax
  DirectUI::Value *v11; // [rsp+20h] [rbp-28h] BYREF

  if ( (unsigned int)sub_1800EDBD8(a2) )
  {
    v5 = -2147467259;
    v7 = StrToID(L"PreviewButton");
    Descendent = DirectUI::Element::FindDescendent(a1, v7);
    if ( Descendent )
    {
      v11 = 0LL;
      Children = DirectUI::Element::GetChildren(a1, &v11);
      if ( Children )
      {
        v10 = sub_1800EE624(Children, Descendent);
        if ( v10 != -1 )
        {
          v5 = DirectUI::Element::Insert(a1, a3, v10 + 1);
          if ( v5 >= 0 )
            v5 = DirectUI::Element::SetLayoutPos(a3, 2);
        }
      }
      sub_18006A184(&v11);
    }
  }
  else
  {
    return (unsigned int)DirectUI::Element::Add(a1, a3);
  }
  return (unsigned int)v5;
}
