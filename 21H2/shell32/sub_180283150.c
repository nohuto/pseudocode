/*
 * XREFs of sub_180283150 @ 0x180283150
 * Callers:
 *     sub_180156130 @ 0x180156130 (sub_180156130.c)
 *     sub_1802893C0 @ 0x1802893C0 (sub_1802893C0.c)
 * Callees:
 *     ??_Gexception@std@@UEAAPEAXI@Z_0 @ 0x18027E1A0 (--_Gexception@std@@UEAAPEAXI@Z_0.c)
 */

__int64 __fastcall sub_180283150(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    std::exception::`scalar deleting destructor'((std::exception *)a1, 1);
  return v1;
}
