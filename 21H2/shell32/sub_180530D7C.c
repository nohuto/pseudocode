/*
 * XREFs of sub_180530D7C @ 0x180530D7C
 * Callers:
 *     sub_18043AD18 @ 0x18043AD18 (sub_18043AD18.c)
 *     sub_18043B160 @ 0x18043B160 (sub_18043B160.c)
 *     sub_18043B840 @ 0x18043B840 (sub_18043B840.c)
 * Callees:
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     sub_180081528 @ 0x180081528 (sub_180081528.c)
 *     sub_180324978 @ 0x180324978 (sub_180324978.c)
 */

__int64 __fastcall sub_180530D7C(DirectUI::Element *a1)
{
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v2; // rbx
  DirectUI::Value *v4; // [rsp+38h] [rbp+10h] BYREF

  Value = DirectUI::Element::GetValue(
            a1,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp,
            2,
            0LL);
  v4 = 0LL;
  v2 = Value;
  sub_18006A184(&v4);
  v4 = v2;
  LODWORD(v2) = sub_180081528(v2);
  sub_180324978(&v4);
  return (unsigned int)v2;
}
