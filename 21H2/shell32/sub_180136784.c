/*
 * XREFs of sub_180136784 @ 0x180136784
 * Callers:
 *     sub_18003D9D8 @ 0x18003D9D8 (sub_18003D9D8.c)
 *     sub_1801367B4 @ 0x1801367B4 (sub_1801367B4.c)
 *     sub_180162830 @ 0x180162830 (sub_180162830.c)
 * Callees:
 *     sub_1801363A0 @ 0x1801363A0 (sub_1801363A0.c)
 */

__int64 __fastcall sub_180136784(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 136;
  sub_1801363A0(a1 + 136);
  return std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(v1);
}
