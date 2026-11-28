/*
 * XREFs of sub_180530EAC @ 0x180530EAC
 * Callers:
 *     sub_180151E24 @ 0x180151E24 (sub_180151E24.c)
 *     sub_180448DD0 @ 0x180448DD0 (sub_180448DD0.c)
 *     sub_18059D344 @ 0x18059D344 (sub_18059D344.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_180530EAC(DirectUI::Element *a1, __int64 a2, unsigned int a3)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  int v7; // ebx
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v5 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  if ( !Descendent )
  {
    v7 = -2147023728;
    v8 = 819;
LABEL_3:
    sub_1800D1940((int)retaddr, v8, (int)"shell\\lib\\duiutil.cpp", v7);
    return (unsigned int)v7;
  }
  v7 = DirectUI::Element::SetForegroundColor(Descendent, a3);
  if ( v7 < 0 )
  {
    v8 = 820;
    goto LABEL_3;
  }
  return 0LL;
}
