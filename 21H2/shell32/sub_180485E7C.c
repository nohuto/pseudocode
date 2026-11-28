/*
 * XREFs of sub_180485E7C @ 0x180485E7C
 * Callers:
 *     sub_180487338 @ 0x180487338 (sub_180487338.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     sub_1800EB370 @ 0x1800EB370 (sub_1800EB370.c)
 */

__int64 __fastcall sub_180485E7C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, DirectUI::ClassInfoBase **a6)
{
  DirectUI::ClassInfoBase *v6; // rax
  DirectUI::ClassInfoBase *v7; // rbx
  int v8; // edi

  *a6 = 0LL;
  v6 = (DirectUI::ClassInfoBase *)sub_180070F80(0x10uLL);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::ClassInfoBase::ClassInfoBase(v6);
    *(_QWORD *)v7 = &off_1805CE238;
    v8 = DirectUI::ClassInfoBase::Initialize(
           v7,
           (HINSTANCE)&_ImageBase,
           L"ShellItemLink",
           0,
           (const struct DirectUI::PropertyInfo *const *)&off_1805D2980,
           1u);
    if ( v8 < 0 )
      sub_1800EB370(v7);
    else
      *a6 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
