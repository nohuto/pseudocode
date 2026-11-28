/*
 * XREFs of sub_180079F8C @ 0x180079F8C
 * Callers:
 *     sub_18007A250 @ 0x18007A250 (sub_18007A250.c)
 *     sub_1800DAAB8 @ 0x1800DAAB8 (sub_1800DAAB8.c)
 *     sub_1800DAB50 @ 0x1800DAB50 (sub_1800DAB50.c)
 *     sub_1805810D0 @ 0x1805810D0 (sub_1805810D0.c)
 * Callees:
 *     sub_180079DB0 @ 0x180079DB0 (sub_180079DB0.c)
 *     sub_18007A0D4 @ 0x18007A0D4 (sub_18007A0D4.c)
 *     sub_18007A384 @ 0x18007A384 (sub_18007A384.c)
 *     sub_18007A3C4 @ 0x18007A3C4 (sub_18007A3C4.c)
 *     sub_18007A420 @ 0x18007A420 (sub_18007A420.c)
 */

__int64 __fastcall sub_180079F8C(DirectUI::Element *a1, int a2)
{
  DirectUI::Value *Value; // rbx
  int Int; // r12d
  int v6; // ebx
  DirectUI::Element *v7; // rcx
  int v8; // esi
  const struct tagSIZE *Extent; // rax
  int v10; // eax
  struct DirectUI::Value *v12[9]; // [rsp+20h] [rbp-48h] BYREF
  LONG v13; // [rsp+78h] [rbp+10h] BYREF
  int v14; // [rsp+80h] [rbp+18h] BYREF
  int v15; // [rsp+88h] [rbp+20h] BYREF

  sub_18007A420(a1, &v14);
  if ( v14 )
    a2 = 0x7FFFFFFF;
  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *)&off_1805BD660, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  v6 = sub_18007A3C4(a1);
  if ( (int)sub_18007A384(a1, &v15) < 0 || v15 )
  {
    v7 = (DirectUI::Element *)*((_QWORD *)a1 + 39);
    v8 = 0;
    v12[0] = 0LL;
    Extent = DirectUI::Element::GetExtent(v7, v12);
    v13 = -1;
    if ( Int != -1 && (Extent->cx || Extent->cy) && (int)sub_180079DB0((__int64)a1, &v13) >= 0 )
    {
      v10 = v13 - Int;
      if ( v13 - Int < 0 || v10 < v6 )
      {
        a2 = 0;
        v8 = 1;
      }
      else
      {
        if ( a2 < v10 )
          v10 = a2;
        a2 = v10;
      }
    }
    if ( v6 != -1 && !v8 && v6 > a2 )
      a2 = v6;
    sub_18007A0D4(v12);
  }
  else
  {
    return 0;
  }
  return (unsigned int)a2;
}
