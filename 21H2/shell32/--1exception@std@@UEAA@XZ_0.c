/*
 * XREFs of ??1exception@std@@UEAA@XZ_0 @ 0x18027DFC0
 * Callers:
 *     sub_18027E250 @ 0x18027E250 (sub_18027E250.c)
 *     sub_18027E2D0 @ 0x18027E2D0 (sub_18027E2D0.c)
 *     sub_1804E1070 @ 0x1804E1070 (sub_1804E1070.c)
 *     sub_1804F94D0 @ 0x1804F94D0 (sub_1804F94D0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

void __fastcall std::exception::~exception(std::exception *this)
{
  *(_QWORD *)this = &off_1805C0928;
  sub_180034C18((__int64 *)this + 1);
}
