/*
 * XREFs of sub_1800D6F7C @ 0x1800D6F7C
 * Callers:
 *     sub_1800D76A0 @ 0x1800D76A0 (sub_1800D76A0.c)
 *     sub_1800D7F74 @ 0x1800D7F74 (sub_1800D7F74.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180069C80 @ 0x180069C80 (sub_180069C80.c)
 *     sub_180075B80 @ 0x180075B80 (sub_180075B80.c)
 *     sub_180077624 @ 0x180077624 (sub_180077624.c)
 *     sub_18007A610 @ 0x18007A610 (sub_18007A610.c)
 *     sub_1800D7234 @ 0x1800D7234 (sub_1800D7234.c)
 *     sub_1800D7C8C @ 0x1800D7C8C (sub_1800D7C8C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800D6F7C(IUnknown **a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rbx
  bool v4; // dl
  HRESULT BOOL; // eax
  BOOL v6; // ecx
  unsigned int v7; // eax
  __int64 v8; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v9[3]; // [rsp+40h] [rbp-C8h] BYREF
  BOOL value[2]; // [rsp+58h] [rbp-B0h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR Buffer[200]; // [rsp+68h] [rbp-A0h] BYREF

  v2 = StrToID(L"PreviewButton");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v2);
  if ( Descendent )
  {
    if ( (unsigned __int8)sub_1800D7C8C(a1) )
      goto LABEL_5;
    *(_OWORD *)&v9[1] = xmmword_180630EF0;
    if ( !(unsigned int)sub_1800D7234(a1, L"ReadingPaneSizer_Visible", &qword_1806254D0, &v9[1]) )
    {
      *(_OWORD *)&v9[1] = xmmword_180630D00;
      if ( (unsigned int)sub_1800D7234(a1, L"PreviewPaneSizer_Visible", &qword_1806254C0, &v9[1]) )
      {
        DirectUI::Element::SetVisible(Descendent, 0);
        v4 = 1;
        goto LABEL_6;
      }
LABEL_5:
      DirectUI::Element::SetVisible(Descendent, 0);
      v4 = 0;
LABEL_6:
      DirectUI::Element::SetEnabled(Descendent, v4);
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      return;
    }
    DirectUI::Element::SetVisible(Descendent, 1);
    DirectUI::Element::SetEnabled(Descendent, 1);
    DirectUI::Element::SetLayoutPos(Descendent, 2);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(a1[27], &stru_18061FB98, &stru_180620988, &ppvOut) >= 0 )
    {
      BOOL = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ReadingPaneSizer_Visible", value);
      v6 = value[0];
      if ( BOOL < 0 )
        v6 = 1;
      value[0] = v6;
      sub_18007A610((__int64)Descendent, v9);
      sub_180077624(v9[0], 0x31u, (int *)&v8);
      if ( (int)sub_180075B80((__int64)hInstance, value[0] + 16757LL, v8, v8, (__int64)&v9[1]) >= 0 )
        sub_180069C80(Descendent, (HICON)v9[1], 0);
      if ( LoadStringW(hInstance, value[0] + 50209, Buffer, 200) )
        DirectUI::Element::SetAccDesc(Descendent, Buffer);
      if ( value[0] )
        v7 = DirectUI::Element::GetAccState((DirectUI::Element *)a1) | 0x10;
      else
        v7 = DirectUI::Element::GetAccState((DirectUI::Element *)a1) & 0xFFFFFFEF;
      DirectUI::Element::SetAccState(Descendent, v7);
    }
    sub_1800056F0((__int64 *)&ppvOut);
  }
}
