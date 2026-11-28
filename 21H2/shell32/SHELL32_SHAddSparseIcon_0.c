/*
 * XREFs of SHELL32_SHAddSparseIcon_0 @ 0x18029073C
 * Callers:
 *     sub_18028AC44 @ 0x18028AC44 (sub_18028AC44.c)
 *     SHELL32_SHAddSparseIcon @ 0x1802CC230 (SHELL32_SHAddSparseIcon.c)
 * Callees:
 *     sub_1800829FC @ 0x1800829FC (sub_1800829FC.c)
 *     sub_18009C000 @ 0x18009C000 (sub_18009C000.c)
 *     sub_18009C438 @ 0x18009C438 (sub_18009C438.c)
 */

__int64 __fastcall SHELL32_SHAddSparseIcon_0(unsigned __int16 *a1, int a2, __int16 a3)
{
  unsigned int v6; // ebx
  _RTL_CRITICAL_SECTION *v7; // rax
  __int64 v8; // rcx
  __int16 v9; // ax
  _RTL_CRITICAL_SECTION *v10; // rax

  v6 = -1;
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v7);
  if ( (unsigned int)sub_1800829FC() )
  {
    v9 = sub_18009C438(a3);
    v6 = sub_18009C000((__int64 *)qword_180702440, 0LL, 0, a1, a2, v9 | 1u);
  }
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8);
  LeaveCriticalSection(v10);
  return v6;
}
