/*
 * XREFs of DAD_DragLeave @ 0x180277A00
 * Callers:
 *     ?post_pgo_initialization@@YAHXZ_0 @ 0x18028CE50 (-post_pgo_initialization@@YAHXZ_0.c)
 *     sub_18028CEA0 @ 0x18028CEA0 (sub_18028CEA0.c)
 *     sub_180588F60 @ 0x180588F60 (sub_180588F60.c)
 *     sub_180589160 @ 0x180589160 (sub_180589160.c)
 * Callees:
 *     sub_1802734A0 @ 0x1802734A0 (sub_1802734A0.c)
 */

BOOL __stdcall DAD_DragLeave()
{
  BOOL v0; // ebx

  v0 = 0;
  if ( qword_180701BB0 )
    return (int)sub_1802734A0((__int64)qword_180701BB0 + 8) >= 0;
  return v0;
}
