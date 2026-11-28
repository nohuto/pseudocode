/*
 * XREFs of sub_1800DAAB8 @ 0x1800DAAB8
 * Callers:
 *     sub_1800DAA00 @ 0x1800DAA00 (sub_1800DAA00.c)
 *     sub_1800DAB50 @ 0x1800DAB50 (sub_1800DAB50.c)
 * Callees:
 *     sub_180079F8C @ 0x180079F8C (sub_180079F8C.c)
 *     sub_18010224C @ 0x18010224C (sub_18010224C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_1800DAAB8(__int64 a1)
{
  HRESULT v2; // eax
  BOOL v3; // ecx
  __int64 v4; // rax
  int v5; // eax
  BOOL value; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+24h] [rbp-14h] BYREF

  v2 = PSPropertyBag_ReadBOOL(*(IPropertyBag **)(a1 + 248), L"ProperTreeExpandoSizer_MaxxedOut", &value);
  v3 = value;
  if ( v2 < 0 )
    v3 = 0;
  value = v3;
  if ( !v3 && *(_QWORD *)(a1 + 296) )
  {
    if ( (int)sub_18010224C(a1, &v8) < 0 )
    {
      v3 = value;
    }
    else
    {
      v5 = sub_180079F8C(*(DirectUI::Element **)(a1 + 296), 0x7FFFFFFF);
      v3 = value;
      if ( v8 >= v5 )
        v3 = 1;
      value = v3;
    }
  }
  v4 = *(_QWORD *)(a1 + 280);
  if ( v4 && *(_QWORD *)(a1 + 288) )
  {
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 280), v3 ? 1 : -3);
    LODWORD(v4) = DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 288), value ? -3 : 1);
  }
  return v4;
}
