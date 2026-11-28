/*
 * XREFs of sub_1805514B0 @ 0x1805514B0
 * Callers:
 *     sub_1800E7008 @ 0x1800E7008 (sub_1800E7008.c)
 *     sub_1800E7214 @ 0x1800E7214 (sub_1800E7214.c)
 *     sub_18015FEA0 @ 0x18015FEA0 (sub_18015FEA0.c)
 *     sub_18015FEB0 @ 0x18015FEB0 (sub_18015FEB0.c)
 *     sub_18015FEC0 @ 0x18015FEC0 (sub_18015FEC0.c)
 *     sub_18015FED0 @ 0x18015FED0 (sub_18015FED0.c)
 *     sub_18054BF68 @ 0x18054BF68 (sub_18054BF68.c)
 *     sub_18054C310 @ 0x18054C310 (sub_18054C310.c)
 *     sub_18054DE9C @ 0x18054DE9C (sub_18054DE9C.c)
 *     sub_1805505EC @ 0x1805505EC (sub_1805505EC.c)
 *     sub_180552088 @ 0x180552088 (sub_180552088.c)
 * Callees:
 *     ??_G__ExceptionPtr@@QEAAPEAXI@Z_3 @ 0x1805505B0 (--_G__ExceptionPtr@@QEAAPEAXI@Z_3.c)
 */

__int64 __fastcall sub_1805514B0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 24);
  if ( !v1 && a1 )
    __ExceptionPtr::`scalar deleting destructor'((__ExceptionPtr *)a1, 1);
  return v1;
}
