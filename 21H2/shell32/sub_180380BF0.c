/*
 * XREFs of sub_180380BF0 @ 0x180380BF0
 * Callers:
 *     sub_180159DF0 @ 0x180159DF0 (sub_180159DF0.c)
 *     sub_180159E00 @ 0x180159E00 (sub_180159E00.c)
 *     sub_180381790 @ 0x180381790 (sub_180381790.c)
 * Callees:
 *     ??_Gexception@std@@UEAAPEAXI@Z_1 @ 0x18027E490 (--_Gexception@std@@UEAAPEAXI@Z_1.c)
 */

__int64 __fastcall sub_180380BF0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
    std::exception::`scalar deleting destructor'((std::exception *)a1, 1);
  return v1;
}
