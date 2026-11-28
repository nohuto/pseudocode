/*
 * XREFs of sub_180283190 @ 0x180283190
 * Callers:
 *     sub_1801561C0 @ 0x1801561C0 (sub_1801561C0.c)
 *     sub_1801561D0 @ 0x1801561D0 (sub_1801561D0.c)
 *     sub_1801561E0 @ 0x1801561E0 (sub_1801561E0.c)
 *     sub_1801561F0 @ 0x1801561F0 (sub_1801561F0.c)
 *     sub_180289800 @ 0x180289800 (sub_180289800.c)
 * Callees:
 *     ??_Gexception@std@@UEAAPEAXI@Z_1 @ 0x18027E490 (--_Gexception@std@@UEAAPEAXI@Z_1.c)
 */

__int64 __fastcall sub_180283190(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 12);
  if ( !v1 && a1 )
    std::exception::`scalar deleting destructor'((std::exception *)a1, 1);
  return v1;
}
