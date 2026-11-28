/*
 * XREFs of sub_1801363A0 @ 0x1801363A0
 * Callers:
 *     sub_180136784 @ 0x180136784 (sub_180136784.c)
 * Callees:
 *     sub_180136404 @ 0x180136404 (sub_180136404.c)
 */

__int64 __fastcall sub_1801363A0(__int64 a1)
{
  __int64 v2; // rdx

  *(_QWORD *)(*(int *)(*(_QWORD *)(a1 - 136) + 4LL) + a1 - 136) = &off_1805CE9C0;
  v2 = *(int *)(*(_QWORD *)(a1 - 136) + 4LL);
  *(_DWORD *)(v2 + a1 - 140) = v2 - 136;
  sub_180136404(a1 - 128);
  return std::basic_ostream<unsigned short>::~basic_ostream<unsigned short,std::char_traits<unsigned short>>(a1 - 120);
}
