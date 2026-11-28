/*
 * XREFs of sub_180566020 @ 0x180566020
 * Callers:
 *     sub_1801609E0 @ 0x1801609E0 (sub_1801609E0.c)
 *     sub_1805560D0 @ 0x1805560D0 (sub_1805560D0.c)
 * Callees:
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_8 @ 0x180565E88 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_8.c)
 */

__int64 __fastcall sub_180566020(Concurrency::critical_section *a1)
{
  __int64 result; // rax

  result = (unsigned int)--*((_DWORD *)a1 + 6);
  if ( (int)result <= 0 )
  {
    Concurrency::critical_section::`scalar deleting destructor'(a1, 1);
    return 0LL;
  }
  return result;
}
