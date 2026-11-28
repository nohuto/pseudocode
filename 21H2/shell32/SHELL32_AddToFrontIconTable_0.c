/*
 * XREFs of SHELL32_AddToFrontIconTable_0 @ 0x18008282C
 * Callers:
 *     SHELL32_AddToFrontIconTable @ 0x180082820 (SHELL32_AddToFrontIconTable.c)
 * Callees:
 *     sub_180057310 @ 0x180057310 (sub_180057310.c)
 *     sub_1800829FC @ 0x1800829FC (sub_1800829FC.c)
 */

__int64 __fastcall SHELL32_AddToFrontIconTable_0(__int64 a1, int a2, int a3, int a4)
{
  _RTL_CRITICAL_SECTION *v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // rax

  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v8);
  v9 = -2147467259;
  if ( (unsigned int)sub_1800829FC() )
    v9 = sub_180057310((__int64)qword_180702440, (__int64)qword_180702440 + 8, a1, a2, a3, a4);
  v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v10);
  LeaveCriticalSection(v11);
  return v9;
}
