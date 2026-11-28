/*
 * XREFs of SHELL32_AddToBackIconTable_0 @ 0x18008297C
 * Callers:
 *     sub_180082228 @ 0x180082228 (sub_180082228.c)
 *     sub_18008239C @ 0x18008239C (sub_18008239C.c)
 *     SHELL32_AddToBackIconTable @ 0x180082970 (SHELL32_AddToBackIconTable.c)
 * Callees:
 *     sub_1800829FC @ 0x1800829FC (sub_1800829FC.c)
 *     sub_18009AC5C @ 0x18009AC5C (sub_18009AC5C.c)
 */

__int64 __fastcall SHELL32_AddToBackIconTable_0(__int64 a1, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  _RTL_CRITICAL_SECTION *v7; // rax

  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v4);
  v5 = -2147467259;
  if ( (unsigned int)sub_1800829FC() )
    v5 = sub_18009AC5C(v6, a1, a2);
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v6);
  LeaveCriticalSection(v7);
  return v5;
}
