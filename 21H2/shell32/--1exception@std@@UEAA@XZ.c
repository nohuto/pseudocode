/*
 * XREFs of ??1exception@std@@UEAA@XZ @ 0x1801E0DA4
 * Callers:
 *     sub_180162C8B @ 0x180162C8B (sub_180162C8B.c)
 *     sub_180164247 @ 0x180164247 (sub_180164247.c)
 *     sub_18016484D @ 0x18016484D (sub_18016484D.c)
 *     unknown_libname_727 @ 0x180164B96 (unknown_libname_727.c)
 *     sub_180271EA8 @ 0x180271EA8 (sub_180271EA8.c)
 *     sub_18027D40B @ 0x18027D40B (sub_18027D40B.c)
 *     unknown_libname_772 @ 0x18027DA79 (unknown_libname_772.c)
 *     sub_180323D6E @ 0x180323D6E (sub_180323D6E.c)
 *     ?dtor$1@?0???0_Locinfo@std@@QEAA@PEBD@Z@4HA_2 @ 0x1803D41DB (-dtor$1@-0---0_Locinfo@std@@QEAA@PEBD@Z@4HA_2.c)
 *     sub_1803E806B @ 0x1803E806B (sub_1803E806B.c)
 *     sub_1804E16B9 @ 0x1804E16B9 (sub_1804E16B9.c)
 *     sub_18050ABF9 @ 0x18050ABF9 (sub_18050ABF9.c)
 *     sub_180534D38 @ 0x180534D38 (sub_180534D38.c)
 *     sub_180537F2C @ 0x180537F2C (sub_180537F2C.c)
 *     sub_18054BEB7 @ 0x18054BEB7 (sub_18054BEB7.c)
 *     ?dtor$1@?0???0_Locinfo@std@@QEAA@PEBD@Z@4HA_4 @ 0x18055A062 (-dtor$1@-0---0_Locinfo@std@@QEAA@PEBD@Z@4HA_4.c)
 *     sub_180585A60 @ 0x180585A60 (sub_180585A60.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

void __fastcall std::exception::~exception(std::exception *this)
{
  *(_QWORD *)this = &off_1805C0928;
  sub_180034C18((__int64 *)this + 1);
}
