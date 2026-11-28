/*
 * XREFs of sub_1800FBA48 @ 0x1800FBA48
 * Callers:
 *     sub_1800FB9D4 @ 0x1800FB9D4 (sub_1800FB9D4.c)
 * Callees:
 *     sub_1800F6DE8 @ 0x1800F6DE8 (sub_1800F6DE8.c)
 */

__int64 __fastcall sub_1800FBA48(__int64 a1, IShellFolder *a2, __int64 a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbp

  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 128);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 128));
  LODWORD(a3) = sub_1800F6DE8((__int64 *)a1, a2, 0, a3);
  LeaveCriticalSection(v3);
  return (unsigned int)a3;
}
