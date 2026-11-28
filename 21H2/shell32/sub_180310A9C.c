/*
 * XREFs of sub_180310A9C @ 0x180310A9C
 * Callers:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_6 @ 0x180310EE0 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_6.c)
 *     sub_180310F20 @ 0x180310F20 (sub_180310F20.c)
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_5 @ 0x180310F80 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_5.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180310A9C(__int64 a1)
{
  __int64 (**v1)(void); // rax
  void *v2; // rcx

  *(_DWORD *)(a1 + 40) += 1000;
  v1 = off_1805DC1E8;
  *(_QWORD *)a1 = off_1805DC1E8;
  v2 = *(void **)(a1 + 48);
  if ( v2 )
    LODWORD(v1) = CloseThemeData(v2);
  return (int)v1;
}
