/*
 * XREFs of sub_180136404 @ 0x180136404
 * Callers:
 *     sub_1801363A0 @ 0x1801363A0 (sub_1801363A0.c)
 *     ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z_0 @ 0x180136800 (--_G-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAAPEAXI@Z_0.c)
 * Callees:
 *     sub_180137D0C @ 0x180137D0C (sub_180137D0C.c)
 */

__int64 __fastcall sub_180136404(_QWORD *a1)
{
  *a1 = &off_1805CE9C8;
  sub_180137D0C();
  return std::basic_streambuf<unsigned short>::~basic_streambuf<unsigned short,std::char_traits<unsigned short>>(a1);
}
